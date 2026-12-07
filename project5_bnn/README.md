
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

## Dataflow

Dataflow was implemented by separating the three BNN
layers into independent hardware stages using:

    #pragma HLS INLINE off

The top-level BNN function uses:

    #pragma HLS DATAFLOW

The packed binary activation vectors X1 and X2 serve
as intermediate communication channels between stages.

All 10 test samples passed verification, and Vitis HLS
successfully extracted three independent dataflow processes.

### Performance Estimates

| Metric | Baseline | Dataflow |
|---|---:|---:|
| Target Clock (ns) | 10.00 | 10.00 |
| Estimated Clock (ns) | 7.102 | 7.102 |
| Latency (cycles) | 4,888 | 5,039 |
| Latency (µs) | 48.880 | 50.390 |
| Initiation Interval | 4,889 | 4,240 |
| Throughput (kHz) | 20.45 | 23.58 |

### Individual Stage Performance

| Stage | Latency (cycles) | Initiation Interval |
|---|---:|---:|
| Layer 1 | 4,239 | 4,239 |
| Layer 2 | 779 | 779 |
| Layer 3 | 19 | 19 |

### Utilization Estimates

| Resource | Available | Baseline | Dataflow |
|---|---:|---:|---:|
| BRAM_18K | 280 | 9 | 9 |
| DSP | 220 | 0 | 0 |
| FF | 106,400 | 771 | 2,344 |
| LUT | 53,200 | 4,341 | 4,604 |
| URAM | 0 | 0 | 0 |

### Resource Utilization (%)

| Resource | Baseline | Dataflow |
|---|---:|---:|
| BRAM_18K | 3.21% | 3.21% |
| DSP | 0.00% | 0.00% |
| FF | 0.72% | 2.20% |
| LUT | 8.16% | 8.65% |

### Analysis

Dataflow reduced the initiation interval by 13.27%,
resulting in a throughput improvement of 15.31%.

However, latency increased by 3.09%, and LUT utilization
increased by 6.06% relative to the baseline.

Layer 1 is the throughput bottleneck because it requires
significantly more clock cycles than Layers 2 and 3.

The trade-off is increased hardware resource utilization
and individual inference latency in exchange for higher
throughput through concurrent execution.

---
## Optimize attempts 

## Dataflow and Pipelining

Dataflow and pipelining were combined to increase
throughput and minimize latency.

The DATAFLOW pragma enables concurrent execution
between the three hardware stages, while the
PIPELINE II=1 pragma enables overlapping neuron
computations within each layer.

### Performance Estimates

| Metric | Baseline | Pipeline | Dataflow | Combined |
|---|---:|---:|---:|---:|
| Target Clock (ns) | 10.00 | 10.00 | 10.00 | 10.00 |
| Estimated Clock (ns) | 7.102 | 7.102 | 7.102 | 7.250 |
| Latency (cycles) | 4,888 | 241 | 5,039 | 269 |
| Latency (µs) | 48.880 | 2.410 | 50.390 | 2.690 |
| Initiation Interval | 4,889 | 242 | 4,240 | 165 |
| Throughput (kHz) | 20.45 | 413.22 | 23.58 | 606.06 |

### Utilization Estimates

| Resource | Available | Baseline | Pipeline | Dataflow | Combined |
|---|---:|---:|---:|---:|---:|
| BRAM_18K | 280 | 9 | 29 | 9 | 29 |
| DSP | 220 | 0 | 0 | 0 | 0 |
| FF | 106,400 | 771 | 14,780 | 2,344 | 19,524 |
| LUT | 53,200 | 4,341 | 25,860 | 4,604 | 30,188 |
| URAM | 0 | 0 | 0 | 0 | 0 |

### Individual Stage Performance

| Stage | Latency (cycles) | Initiation Interval |
|---|---:|---:|
| Layer 1 | 164 | 164 |
| Layer 2 | 84 | 84 |
| Layer 3 | 17 | 10 |

### Analysis

Combining dataflow and pipelining reduced latency
by 94.50% and increased throughput by a factor of
29.63 compared to the baseline.

Compared to pipelining alone, the combined implementation
increased throughput by 46.67% while increasing latency
by 11.62% and LUT usage by 16.74%.

Layer 1 remains the throughput bottleneck.

The combined implementation achieved the highest
throughput while remaining within the estimated
FPGA resource capacity.

## Bit-Width Optimization

The accumulator bit widths were reduced based on the
maximum possible popcount value for each layer.

| Layer | Maximum Count | Original Width | Optimized Width |
|---|---:|---:|---:|
| Layer 1 | 784 | 32 | 10 |
| Layer 2 | 128 | 32 | 8 |
| Layer 3 | 64 | 32 | 7 |

### Performance Estimates

| Metric | Original | Bit-Width Optimized |
|---|---:|---:|
| Target Clock (ns) | 10.00 | 10.00 |
| Estimated Clock (ns) | 7.250 | 7.250 |
| Latency (cycles) | 269 | 269 |
| Latency (µs) | 2.690 | 2.690 |
| Initiation Interval | 165 | 165 |
| Throughput (kHz) | 606.06 | 606.06 |

### Utilization Estimates

| Resource | Original | Bit-Width Optimized |
|---|---:|---:|
| BRAM_18K | 29 | 29 |
| DSP | 0 | 0 |
| FF | 19,524 | 19,524 |
| LUT | 30,188 | 30,188 |
| URAM | 0 | 0 |

### Analysis

Reducing the accumulator bit widths did not improve
latency, throughput, or overall resource utilization.

This suggests that Vitis HLS already performs automatic
bit-width optimization on the original implementation.

However, explicitly specifying the minimum required
bit widths documents the arithmetic precision required
by each BNN layer.

## AXI Interface Integration

Separate AXI memory-mapped interfaces were assigned
to the input and output arrays to prevent multiple
DATAFLOW processes from writing through the same
AXI interface.

### Performance Estimates

| Metric | Before AXI | After AXI |
|---|---:|---:|
| Target Clock (ns) | 10.00 | 10.00 |
| Estimated Clock (ns) | 7.250 | 7.300 |
| Latency (cycles) | 269 | 304 |
| Latency (µs) | 2.690 | 3.040 |
| Initiation Interval | 165 | 190 |
| Throughput (kHz) | 606.06 | 526.32 |

### Utilization Estimates

| Resource | Before AXI | After AXI |
|---|---:|---:|
| BRAM_18K | 29 | 37 |
| DSP | 0 | 0 |
| FF | 19,524 | 22,945 |
| LUT | 30,188 | 33,953 |
| URAM | 0 | 0 |

### Analysis

Integrating the AXI interfaces increased latency
by 13.01% and reduced estimated throughput by 13.16%.

The additional AXI interfaces increased resource
utilization but enabled communication between
the processing system and programmable logic.

Compared to the baseline implementation, the
final design reduced latency by 93.78% and
increased throughput by a factor of 25.73.

The final design remains within the estimated
resource capacity of the PYNQ-Z2 FPGA.

## Demo

The optimized BNN accelerator was successfully
implemented and tested on the PYNQ-Z2 board using
a Jupyter notebook.

The FPGA-generated outputs were compared against
the Python-generated golden reference outputs.

| Layer | Verified Outputs | Result |
|---|---:|---|
| Layer 1 | 128/128 | PASS |
| Layer 2 | 64/64 | PASS |
| Layer 3 | 10/10 | PASS |
| Total | 202/202 | PASS |

The accelerator correctly predicted the digit 7.
All three layers produced outputs identical to
the software reference for the tested sample.