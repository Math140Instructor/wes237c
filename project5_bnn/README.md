
# Binary Neural Network Project 

```
├── bnn_project 
│   ├── hls ==> this folder contains hls testbenches     
│   │   ├── **/*.cpp
│   ├── python ==> this folder dataset, weights and python reference implementation     
│   │	├── dataset
│	│	├── weights
│	│	├── bnn_mnist.py		 	
├── README.md 
└── .gitignore
```
## The Mechanism
![alt text](assests/image.png)
 
## Baseline

The baseline implementation was synthesized without explicitly adding
HLS optimization pragmas. All 10 test samples passed verification,
establishing a functional reference for subsequent optimizations.

### Performance Estimates

#### Timing

| Clock | Target | Estimated | Uncertainty |
|---|---:|---:|---:|
| ap_clk | 10.00 ns | 7.102 ns | 2.70 ns |

#### Latency

| Metric | Minimum | Maximum |
|---|---:|---:|
| Latency (cycles) | 4,888 | 4,888 |
| Latency (absolute) | 48.880 µs | 48.880 µs |
| Initiation Interval (II) | 4,889 | 4,889 |

### Utilization Estimates

| Name | BRAM_18K | DSP | FF | LUT | URAM |
|---|---:|---:|---:|---:|---:|
| DSP | - | - | - | - | - |
| Expression | - | - | 0 | 492 | - |
| FIFO | - | - | - | - | - |
| Instance | 9 | - | 310 | 3,709 | - |
| Memory | - | - | - | - | - |
| Multiplexer | - | - | 0 | 140 | - |
| Register | - | - | 461 | - | - |
| **Total** | **9** | **0** | **771** | **4,341** | **0** |
| Available | 280 | 220 | 106,400 | 53,200 | 0 |
| Utilization (%) | 3% | 0% | ~0% | 8% | 0% |


## Loop Unrolling

Loop unrolling was implemented using the following pragma
on the outer loop of each layer:

    #pragma HLS UNROLL factor=UNROLL_FACTOR

Four unroll factors were evaluated: 2, 8, 16, and 32.
All 10 test samples passed verification for each configuration.

### Performance Estimates

| Metric | Baseline | Factor=2 | Factor=8 | Factor=16 | Factor=32 |
|---|---:|---:|---:|---:|---:|
| Target Clock (ns) | 10.00 | 10.00 | 10.00 | 10.00 | 10.00 |
| Estimated Clock (ns) | 7.102 | 7.102 | 7.102 | 7.102 | 7.102 |
| Latency (cycles) | 4,888 | 4,819 | 4,693 | 4,660 | 4,638 |
| Latency (µs) | 48.880 | 48.190 | 46.930 | 46.600 | 46.380 |
| Initiation Interval | 4,889 | 4,820 | 4,694 | 4,661 | 4,639 |
| Throughput (kHz) | 20.45 | 20.75 | 21.30 | 21.45 | 21.56 |
| Latency Reduction (%) | 0.00 | 1.41 | 3.99 | 4.66 | 5.11 |

Throughput and absolute latency are based on the target
clock frequency of 100 MHz.

### Utilization Estimates

| Resource | Available | Baseline | Factor=2 | Factor=8 | Factor=16 | Factor=32 |
|---|---:|---:|---:|---:|---:|---:|
| BRAM_18K | 280 | 9 | 9 | 9 | 9 | 9 |
| DSP | 220 | 0 | 0 | 0 | 0 | 0 |
| FF | 106,400 | 771 | 1,086 | 3,172 | 3,584 | 5,842 |
| LUT | 53,200 | 4,341 | 8,226 | 25,255 | 43,532 | 67,161 |
| URAM | 0 | 0 | 0 | 0 | 0 | 0 |

### Resource Utilization (%)

| Resource | Baseline | Factor=2 | Factor=8 | Factor=16 | Factor=32 |
|---|---:|---:|---:|---:|---:|
| BRAM_18K | 3.21% | 3.21% | 3.21% | 3.21% | 3.21% |
| DSP | 0.00% | 0.00% | 0.00% | 0.00% | 0.00% |
| FF | 0.72% | 1.02% | 2.98% | 3.37% | 5.49% |
| LUT | 8.16% | 15.46% | 47.47% | 81.83% | 126.24% |

### Analysis

Increasing the unroll factor produced diminishing returns
in latency reduction while significantly increasing hardware
resource utilization.

An unroll factor of 32 reduced latency by only 5.11%
compared to the baseline but increased LUT utilization
to 126.24%, exceeding the available FPGA resources.

Although loop unrolling reduces the number of iterations,
limited memory bandwidth restricts parallel execution.

For factors 16 and 32, Layer 3 was completely unrolled
with a factor of 10 because its trip count is 10.

Vitis HLS also applied automatic pipelining during synthesis.

Therefore, loop unrolling alone was less effective than
pipelining for this BNN implementation.



## Pipeline II=1

Adding `#pragma HLS PIPELINE II=1` to all three layers was successful.
All 10 test samples passed verification, and the overall latency
decreased by 95.07%, from 4,888 cycles to 241 cycles.

### Performance Estimates

#### Timing

| Clock | Target | Estimated | Uncertainty |
|---|---:|---:|---:|
| ap_clk | 10.00 ns | 7.102 ns | 2.70 ns |

#### Latency

| Metric | Minimum | Maximum |
|---|---:|---:|
| Latency (cycles) | 241 | 241 |
| Latency (absolute) | 2.410 µs | 2.410 µs |
| Initiation Interval (II) | 242 | 242 |

### Utilization Estimates

| Name | BRAM_18K | DSP | FF | LUT | URAM |
|---|---:|---:|---:|---:|---:|
| DSP | - | - | - | - | - |
| Expression | - | - | - | - | - |
| FIFO | - | - | - | - | - |
| Instance | 29 | - | 1,687 | 25,630 | - |
| Memory | - | - | - | - | - |
| Multiplexer | - | - | 0 | 230 | - |
| Register | - | - | 13,093 | - | - |
| **Total** | **29** | **0** | **14,780** | **25,860** | **0** |
| Available | 280 | 220 | 106,400 | 53,200 | 0 |
| Utilization (%) | 10% | 0% | 13% | 48% | 0% |