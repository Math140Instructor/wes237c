g++ -I/software/common/Xilinx_Vitis/Vitis/2024.2/include bnn_test.cpp bnn.cpp -g -o bnn_test.bin
./bnn_test.bin 2>&1 | tee bnn_test.log
Sample: 1
-----------------------------------------------------------
Verifying: Layer 1
Layer 1 PASSED
-----------------------------------------------------------
Verifying: Layer 2
Layer 2 PASSED
-----------------------------------------------------------
Verifying: Layer 3
Layer 3 PASSED
Sample: 2
-----------------------------------------------------------
Verifying: Layer 1
Layer 1 PASSED
-----------------------------------------------------------
Verifying: Layer 2
Layer 2 PASSED
-----------------------------------------------------------
Verifying: Layer 3
Layer 3 PASSED
Sample: 3
-----------------------------------------------------------
Verifying: Layer 1
Layer 1 PASSED
-----------------------------------------------------------
Verifying: Layer 2
Layer 2 PASSED
-----------------------------------------------------------
Verifying: Layer 3
Layer 3 PASSED
Sample: 4
-----------------------------------------------------------
Verifying: Layer 1
Layer 1 PASSED
-----------------------------------------------------------
Verifying: Layer 2
Layer 2 PASSED
-----------------------------------------------------------
Verifying: Layer 3
Layer 3 PASSED
Sample: 5
-----------------------------------------------------------
Verifying: Layer 1
Layer 1 PASSED
-----------------------------------------------------------
Verifying: Layer 2
Layer 2 PASSED
-----------------------------------------------------------
Verifying: Layer 3
Layer 3 PASSED
Sample: 6
-----------------------------------------------------------
Verifying: Layer 1
Layer 1 PASSED
-----------------------------------------------------------
Verifying: Layer 2
Layer 2 PASSED
-----------------------------------------------------------
Verifying: Layer 3
Layer 3 PASSED
Sample: 7
-----------------------------------------------------------
Verifying: Layer 1
Layer 1 PASSED
-----------------------------------------------------------
Verifying: Layer 2
Layer 2 PASSED
-----------------------------------------------------------
Verifying: Layer 3
Layer 3 PASSED
Sample: 8
-----------------------------------------------------------
Verifying: Layer 1
Layer 1 PASSED
-----------------------------------------------------------
Verifying: Layer 2
Layer 2 PASSED
-----------------------------------------------------------
Verifying: Layer 3
Layer 3 PASSED
Sample: 9
-----------------------------------------------------------
Verifying: Layer 1
Layer 1 PASSED
-----------------------------------------------------------
Verifying: Layer 2
Layer 2 PASSED
-----------------------------------------------------------
Verifying: Layer 3
Layer 3 PASSED
Sample: 10
-----------------------------------------------------------
Verifying: Layer 1
Layer 1 PASSED
-----------------------------------------------------------
Verifying: Layer 2
Layer 2 PASSED
-----------------------------------------------------------
Verifying: Layer 3
Layer 3 PASSED
python3 /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/../../scripts/gen_hls_runner_script.py -c /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/__hls_config__.ini -i bnn.cpp -o bnn.tcl --part xc7z020clg400-1 --component bnn.comp 
sh /home/linux/ieng6/students/519/gam009/wes237c/scripts/run_checked.sh "bnn.comp/hls/syn/report/bnn_csynth.rpt" "HLS synthesis" vitis-run --mode hls --tcl bnn.tcl

****** vitis-run v2024.2 (64-bit)
  **** SW Build 5239630 on 2024-11-10-11:19:46
  **** Start of session at: Sun Dec  6 16:06:23 2026
    ** Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
    ** Copyright 2022-2024 Advanced Micro Devices, Inc. All Rights Reserved.

  **** HLS Build v2024.2 5238294
Sourcing Tcl script '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.tcl'
INFO: [HLS 200-1510] Running: open_component bnn.comp -reset 
INFO: [HLS 200-10] Creating and opening project '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp'.
INFO: [HLS 200-10] Creating and opening solution '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls'.
INFO: [HLS 200-10] Cleaning up the solution database.
INFO: [HLS 200-1505] Using default flow_target 'vivado'
Resolution: For help on HLS 200-1505 see docs.xilinx.com/access/sources/dita/topic?Doc_Version=2024.2%20English&url=ug1448-hls-guidance&resourceid=200-1505.html
INFO: [HLS 200-1510] Running: add_files bnn.cpp bnn.h 
INFO: [HLS 200-10] Adding design file 'bnn.cpp' to the project
INFO: [HLS 200-10] Adding design file 'bnn.h' to the project
INFO: [HLS 200-1510] Running: add_files -tb bnn_test.cpp 
INFO: [HLS 200-10] Adding test bench file 'bnn_test.cpp' to the project
INFO: [HLS 200-1510] Running: set_top bnn 
Running: set_top bnn
INFO: [HLS 200-1510] Running: set_part xc7z020clg400-1 
INFO: [HLS 200-1611] Setting target device to 'xc7z020-clg400-1'
Running: set_part xc7z020clg400-1
INFO: [HLS 200-1510] Running: create_clock -period 10 
INFO: [SYN 201-201] Setting up clock 'default' with a period of 10ns.
INFO: [HLS 200-1510] Running: source directives.tcl
INFO: [HLS 200-1510] Running: csynth_design 
INFO: [HLS 200-111] Finished File checks and directory preparation: CPU user time: 0.13 seconds. CPU system time: 0.04 seconds. Elapsed time: 7.74 seconds; current allocated memory: 659.254 MB.
INFO: [HLS 200-10] Analyzing design file 'bnn.cpp' ... 
INFO: [HLS 200-111] Finished Source Code Analysis and Preprocessing: CPU user time: 7.22 seconds. CPU system time: 1.31 seconds. Elapsed time: 8.89 seconds; current allocated memory: 660.801 MB.
INFO: [HLS 200-777] Using interface defaults for 'Vivado' flow target.
INFO: [HLS 200-1995] There were 3,561 instructions in the design after the 'Compile/Link' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 4,294 instructions in the design after the 'Unroll/Inline (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 4,130 instructions in the design after the 'Unroll/Inline (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,267 instructions in the design after the 'Unroll/Inline (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,267 instructions in the design after the 'Unroll/Inline (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,272 instructions in the design after the 'Array/Struct (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,272 instructions in the design after the 'Array/Struct (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,272 instructions in the design after the 'Array/Struct (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,272 instructions in the design after the 'Array/Struct (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,256 instructions in the design after the 'Array/Struct (step 5)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,256 instructions in the design after the 'Performance (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,256 instructions in the design after the 'Performance (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,901 instructions in the design after the 'Performance (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,287 instructions in the design after the 'Performance (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,295 instructions in the design after the 'HW Transforms (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,331 instructions in the design after the 'HW Transforms (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 214-291] Loop 'VITIS_LOOP_103_2' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:103:23)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_106_3' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:106:25)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_62_2' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:62:22)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_65_3' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:65:24)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_18_2' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:18:22)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_24_3' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:24:24)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_103_2' (bnn.cpp:103:23) in function 'layer3_stage' completely with a factor of 2 (bnn.cpp:92:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_106_3' (bnn.cpp:106:25) in function 'layer3_stage' completely with a factor of 32 (bnn.cpp:92:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_62_2' (bnn.cpp:62:22) in function 'layer2_stage' completely with a factor of 4 (bnn.cpp:49:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_65_3' (bnn.cpp:65:24) in function 'layer2_stage' completely with a factor of 32 (bnn.cpp:49:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_18_2' (bnn.cpp:18:22) in function 'layer1_stage' completely with a factor of 25 (bnn.cpp:5:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_24_3' (bnn.cpp:24:24) in function 'layer1_stage' completely with a factor of 32 (bnn.cpp:5:0)
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_86_4> at bnn.cpp:86:20 
INFO: [HLS 214-376] automatically set the pipeline for Loop< unknown> at bnn.cpp:8:22 
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_43_4> at bnn.cpp:43:20 
INFO: [HLS 214-449] Automatically partitioning array '_ZL2w1' dimension 2 completely based on constant index. (./golden.h:19:0)
INFO: [HLS 214-449] Automatically partitioning array '_ZL2w2' dimension 2 completely based on constant index. (./golden.h:150:0)
INFO: [HLS 214-449] Automatically partitioning array '_ZL2w3' dimension 2 completely based on constant index. (./golden.h:217:0)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=2' for array 'w1' due to pipeline pragma (bnn.cpp:13:9)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=2' for array 'w2' due to pipeline pragma (bnn.cpp:57:9)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=2' for array 'w3' due to pipeline pragma (./golden.h:217:0)
INFO: [HLS 214-248] Applying array_partition to '_ZL2w3': Complete partitioning on dimension 2. (./golden.h:217:0)
INFO: [HLS 214-248] Applying array_partition to '_ZL2w2': Complete partitioning on dimension 2. (./golden.h:150:0)
INFO: [HLS 214-248] Applying array_partition to '_ZL2w1': Complete partitioning on dimension 2. (./golden.h:19:0)
INFO: [HLS 214-115] Multiple burst reads of length 25 and bit width 32 has been inferred on bundle 'input_mem'. These burst requests might be further partitioned into multiple requests during RTL generation, based on max_read_burst_length or max_write_burst_length settings.
INFO: [HLS 214-115] Multiple burst writes of length 128 and bit width 32 in loop 'VITIS_LOOP_11_1'(bnn.cpp:11:20) has been inferred on bundle 'layer1_mem'. These burst requests might be further partitioned into multiple requests during RTL generation, based on max_read_burst_length or max_write_burst_length settings. (bnn.cpp:11:20)
INFO: [HLS 214-115] Multiple burst writes of length 64 and bit width 32 in loop 'VITIS_LOOP_55_1'(bnn.cpp:55:20) has been inferred on bundle 'layer2_mem'. These burst requests might be further partitioned into multiple requests during RTL generation, based on max_read_burst_length or max_write_burst_length settings. (bnn.cpp:55:20)
INFO: [HLS 214-115] Multiple burst writes of length 10 and bit width 32 in loop 'VITIS_LOOP_96_1'(bnn.cpp:96:19) has been inferred on bundle 'output_mem'. These burst requests might be further partitioned into multiple requests during RTL generation, based on max_read_burst_length or max_write_burst_length settings. (bnn.cpp:96:19)
INFO: [HLS 200-111] Finished Compiling Optimization and Transform: CPU user time: 7.31 seconds. CPU system time: 1.15 seconds. Elapsed time: 10.63 seconds; current allocated memory: 671.312 MB.
INFO: [HLS 200-111] Finished Checking Pragmas: CPU user time: 0.01 seconds. CPU system time: 0 seconds. Elapsed time: 0 seconds; current allocated memory: 671.312 MB.
INFO: [HLS 200-10] Starting code transformations ...
INFO: [HLS 200-111] Finished Standard Transforms: CPU user time: 0.26 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.3 seconds; current allocated memory: 674.590 MB.
INFO: [HLS 200-10] Checking synthesizability ...
WARNING: [SYNCHK 200-23] bnn.cpp:81: variable-indexed range selection may cause suboptimal QoR.
INFO: [SYNCHK 200-10] 0 error(s), 1 warning(s).
INFO: [HLS 200-111] Finished Checking Synthesizability: CPU user time: 0.16 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.19 seconds; current allocated memory: 677.461 MB.
INFO: [XFORM 203-712] Applying dataflow to function 'bnn' (bnn.cpp:0:1), detected/extracted 5 process function(s): 
	 'entry_proc'
	 'layer1_stage'
	 'layer2_stage'
	 'Block_entry_X2_rd_proc'
	 'layer3_stage'.
INFO: [XFORM 203-11] Balancing expressions in function 'layer3_stage' (bnn.cpp:96:19)...60 expression(s) balanced.
INFO: [XFORM 203-11] Balancing expressions in function 'layer2_stage' (bnn.cpp:52:20)...124 expression(s) balanced.
INFO: [XFORM 203-11] Balancing expressions in function 'layer1_stage' (bnn.cpp:8:20)...797 expression(s) balanced.
INFO: [HLS 200-111] Finished Loop, function and other optimizations: CPU user time: 1.87 seconds. CPU system time: 0.02 seconds. Elapsed time: 1.94 seconds; current allocated memory: 703.477 MB.
WARNING: [HLS 200-1450] Process layer1_stage has both a successor and writes an output to its caller (see the GUI dataflow viewer). This may lead to lower throughput. Consider copying this output via a successor process.
Resolution: For help on HLS 200-1450 see docs.xilinx.com/access/sources/dita/topic?Doc_Version=2024.2%20English&url=ug1448-hls-guidance&resourceid=200-1450.html
WARNING: [HLS 200-1450] Process layer2_stage has both a successor and writes an output to its caller (see the GUI dataflow viewer). This may lead to lower throughput. Consider copying this output via a successor process.
Resolution: For help on HLS 200-1450 see docs.xilinx.com/access/sources/dita/topic?Doc_Version=2024.2%20English&url=ug1448-hls-guidance&resourceid=200-1450.html
INFO: [HLS 200-111] Finished Architecture Synthesis: CPU user time: 1.52 seconds. CPU system time: 0.05 seconds. Elapsed time: 1.59 seconds; current allocated memory: 800.953 MB.
INFO: [HLS 200-10] Starting hardware synthesis ...
INFO: [HLS 200-10] Synthesizing 'bnn' ...
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'entry_proc' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.1 seconds. CPU system time: 0.09 seconds. Elapsed time: 0.27 seconds; current allocated memory: 801.594 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.03 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.07 seconds; current allocated memory: 801.652 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer1_stage_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'Loop 1'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 1, loop 'Loop 1'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.05 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.11 seconds; current allocated memory: 802.777 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.03 seconds. CPU system time: 0 seconds. Elapsed time: 0.07 seconds; current allocated memory: 802.777 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer1_stage_Pipeline_VITIS_LOOP_11_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_11_1'.
INFO: [HLS 200-1470] Pipelining result : Target II = 1, Final II = 1, Depth = 8, loop 'VITIS_LOOP_11_1'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 1.13 seconds. CPU system time: 0.03 seconds. Elapsed time: 1.21 seconds; current allocated memory: 826.430 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 1.85 seconds. CPU system time: 0.05 seconds. Elapsed time: 2.28 seconds; current allocated memory: 826.430 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer1_stage_Pipeline_VITIS_LOOP_43_4' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_43_4'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 2, loop 'VITIS_LOOP_43_4'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.46 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.97 seconds; current allocated memory: 826.430 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.03 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.09 seconds; current allocated memory: 826.430 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer1_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.08 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.12 seconds; current allocated memory: 826.430 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.07 seconds. CPU system time: 0 seconds. Elapsed time: 0.11 seconds; current allocated memory: 826.430 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer2_stage_Pipeline_VITIS_LOOP_55_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_55_1'.
INFO: [HLS 200-1470] Pipelining result : Target II = 1, Final II = 1, Depth = 6, loop 'VITIS_LOOP_55_1'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.24 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.3 seconds; current allocated memory: 826.430 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.19 seconds; current allocated memory: 826.430 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer2_stage_Pipeline_VITIS_LOOP_86_4' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_86_4'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 2, loop 'VITIS_LOOP_86_4'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.1 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.18 seconds; current allocated memory: 826.430 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.04 seconds. CPU system time: 0 seconds. Elapsed time: 0.08 seconds; current allocated memory: 826.430 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer2_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.04 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.1 seconds; current allocated memory: 826.430 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.04 seconds. CPU system time: 0 seconds. Elapsed time: 0.09 seconds; current allocated memory: 826.430 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'Block_entry_X2_rd_proc' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.04 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.08 seconds; current allocated memory: 826.430 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.03 seconds. CPU system time: 0 seconds. Elapsed time: 0.08 seconds; current allocated memory: 826.430 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer3_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_96_1'.
INFO: [HLS 200-1470] Pipelining result : Target II = 1, Final II = 1, Depth = 13, loop 'VITIS_LOOP_96_1'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.19 seconds; current allocated memory: 828.414 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.08 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.14 seconds; current allocated memory: 828.414 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.11 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.18 seconds; current allocated memory: 828.422 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.06 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.1 seconds; current allocated memory: 828.422 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'entry_proc' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'entry_proc'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.12 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.19 seconds; current allocated memory: 828.422 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer1_stage_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer1_stage_Pipeline_1'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.08 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.15 seconds; current allocated memory: 828.504 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer1_stage_Pipeline_VITIS_LOOP_11_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'layer1_stage_Pipeline_VITIS_LOOP_11_1' pipeline 'VITIS_LOOP_11_1' pipeline type 'loop pipeline'
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWVALID' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWADDR' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWID' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWLEN' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWSIZE' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWBURST' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWLOCK' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWCACHE' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWPROT' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWQOS' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWREGION' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_AWUSER' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer1_stage_Pipeline_VITIS_LOOP_11_1/m_axi_layer1_mem_0_BREADY' to 0.
INFO: [RTGEN 206-100] Generating core module 'bitset_32ns_32ns_32ns_1ns_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer1_stage_Pipeline_VITIS_LOOP_11_1'.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_0_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_1_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_2_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_3_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_4_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_5_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_6_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_7_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_8_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_9_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_10_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_11_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_12_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_13_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_14_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_15_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_16_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_17_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_18_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_19_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_20_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_21_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_22_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_23_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_11_1_p_ZL2w1_24_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 1.1 seconds. CPU system time: 0.08 seconds. Elapsed time: 1.65 seconds; current allocated memory: 851.730 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer1_stage_Pipeline_VITIS_LOOP_43_4' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'layer1_stage_Pipeline_VITIS_LOOP_43_4' pipeline 'VITIS_LOOP_43_4' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer1_stage_Pipeline_VITIS_LOOP_43_4'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 1.86 seconds. CPU system time: 0.32 seconds. Elapsed time: 2.75 seconds; current allocated memory: 908.785 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer1_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer1_stage'.
INFO: [RTMG 210-278] Implementing memory 'bnn_layer1_stage_X1_RAM_AUTO_1R1W' using auto RAMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.14 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.23 seconds; current allocated memory: 908.785 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer2_stage_Pipeline_VITIS_LOOP_55_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'layer2_stage_Pipeline_VITIS_LOOP_55_1' pipeline 'VITIS_LOOP_55_1' pipeline type 'loop pipeline'
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWVALID' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWADDR' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWID' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWLEN' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWSIZE' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWBURST' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWLOCK' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWCACHE' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWPROT' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWQOS' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWREGION' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_AWUSER' to 0.
WARNING: [RTGEN 206-101] Setting dangling out port 'layer2_stage_Pipeline_VITIS_LOOP_55_1/m_axi_layer2_mem_0_BREADY' to 0.
INFO: [RTGEN 206-100] Generating core module 'bitset_32ns_32ns_32ns_1ns_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer2_stage_Pipeline_VITIS_LOOP_55_1'.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer2_stage_Pipeline_VITIS_LOOP_55_1_p_ZL2w2_0_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer2_stage_Pipeline_VITIS_LOOP_55_1_p_ZL2w2_1_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer2_stage_Pipeline_VITIS_LOOP_55_1_p_ZL2w2_2_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer2_stage_Pipeline_VITIS_LOOP_55_1_p_ZL2w2_3_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.41 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.68 seconds; current allocated memory: 908.785 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer2_stage_Pipeline_VITIS_LOOP_86_4' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'layer2_stage_Pipeline_VITIS_LOOP_86_4' pipeline 'VITIS_LOOP_86_4' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer2_stage_Pipeline_VITIS_LOOP_86_4'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.41 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.64 seconds; current allocated memory: 908.973 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer2_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer2_stage'.
INFO: [RTMG 210-278] Implementing memory 'bnn_layer2_stage_X2_RAM_AUTO_1R1W' using auto RAMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.15 seconds. CPU system time: 0.03 seconds. Elapsed time: 0.27 seconds; current allocated memory: 914.090 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'Block_entry_X2_rd_proc' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'Block_entry_X2_rd_proc'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.14 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.24 seconds; current allocated memory: 915.312 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer3_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'layer3_stage' pipeline 'VITIS_LOOP_96_1' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer3_stage'.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer3_stage_p_ZL2w3_0_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer3_stage_p_ZL2w3_1_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.23 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.36 seconds; current allocated memory: 916.098 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn' 
INFO: [HLS 200-10] ----------------------------------------------------------------
WARNING: [RTGEN 206-101] Design contains AXI ports. Reset is fixed to synchronous and active low.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/input_mem' to 'm_axi'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/output_mem' to 'm_axi'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer1_mem' to 'm_axi'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer2_mem' to 'm_axi'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/IN_r' to 's_axilite & ap_none'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/ys' to 's_axilite & ap_none'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer1' to 's_axilite & ap_none'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer2' to 's_axilite & ap_none'.
INFO: [RTGEN 206-500] Setting interface mode on function 'bnn' to 's_axilite & ap_ctrl_hs'.
INFO: [RTGEN 206-100] Bundling port 'return' to AXI-Lite port control.
INFO: [RTGEN 206-100] Bundling port 'IN_r', 'ys', 'layer1' and 'layer2' to AXI-Lite port control_r.
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn'.
INFO: [HLS 200-740] Implementing PIPO bnn_X1_RAM_AUTO_1R1W using a separate memory for each block
INFO: [RTMG 210-278] Implementing memory 'bnn_X1_RAM_AUTO_1R1W_memcore' using auto RAMs.
INFO: [HLS 200-740] Implementing PIPO bnn_X2_RAM_AUTO_1R1W using a separate memory for each block
INFO: [RTMG 210-278] Implementing memory 'bnn_X2_RAM_AUTO_1R1W_memcore' using auto RAMs.
INFO: [RTMG 210-285] Implementing FIFO 'ys_c_U(bnn_fifo_w64_d5_S)' using Shift Registers.
INFO: [RTMG 210-285] Implementing FIFO 'layer2_c_U(bnn_fifo_w64_d3_S)' using Shift Registers.
INFO: [RTMG 210-285] Implementing FIFO 'X2_idx_val_loc_channel_U(bnn_fifo_w32_d2_S)' using Shift Registers.
INFO: [RTMG 210-285] Implementing FIFO 'X2_idx1_val_loc_channel_U(bnn_fifo_w32_d2_S)' using Shift Registers.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.41 seconds. CPU system time: 0.05 seconds. Elapsed time: 0.8 seconds; current allocated memory: 919.504 MB.
INFO: [HLS 200-111] Finished Generating all RTL models: CPU user time: 0.87 seconds. CPU system time: 0.42 seconds. Elapsed time: 3.43 seconds; current allocated memory: 925.871 MB.
INFO: [HLS 200-1603] Design has inferred MAXI bursts and missed bursts, see Vitis HLS GUI synthesis summary report for detailed information.
INFO: [HLS 200-111] Finished Updating report files: CPU user time: 2.63 seconds. CPU system time: 0.13 seconds. Elapsed time: 3.02 seconds; current allocated memory: 948.168 MB.
INFO: [VHDL 208-304] Generating VHDL RTL for bnn.
INFO: [VLOG 209-307] Generating Verilog RTL for bnn.
INFO: [HLS 200-790] **** Loop Constraint Status: All loop constraints were satisfied.
INFO: [HLS 200-789] **** Estimated Fmax: 136.99 MHz
INFO: [HLS 200-2161] Finished Command csynth_design Elapsed time: 00:00:53; Allocated memory: 304.914 MB.
INFO: [HLS 200-112] Total CPU user time: 38.44 seconds. Total CPU system time: 5.29 seconds. Total elapsed time: 61.38 seconds; peak allocated memory: 948.168 MB.
INFO: [vitis-run 60-791] Total elapsed time: 0h 1m 3s
INFO: [vitis-run 60-1662] Stopping dispatch session having empty uuid.
touch bnn.comp/.csynth
cp -f bnn.comp/hls/syn/report/bnn_csynth.rpt /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize


================================================================
== Vitis HLS Report for 'bnn'
================================================================
* Date:           Sun Dec  6 16:07:19 2026

* Version:        2024.2 (Build 5238294 on Nov  8 2024)
* Project:        bnn.comp
* Solution:       hls (Vivado IP Flow Target)
* Product family: zynq
* Target device:  xc7z020-clg400-1


================================================================
== Performance Estimates
================================================================
+ Timing: 
    * Summary: 
    +--------+----------+----------+------------+
    |  Clock |  Target  | Estimated| Uncertainty|
    +--------+----------+----------+------------+
    |ap_clk  |  10.00 ns|  7.300 ns|     2.70 ns|
    +--------+----------+----------+------------+

+ Latency: 
    * Summary: 
    +---------+---------+----------+----------+-----+-----+----------+
    |  Latency (cycles) |  Latency (absolute) |  Interval | Pipeline |
    |   min   |   max   |    min   |    max   | min | max |   Type   |
    +---------+---------+----------+----------+-----+-----+----------+
    |      296|      296|  2.960 us|  2.960 us|  188|  188|  dataflow|
    +---------+---------+----------+----------+-----+-----+----------+

    + Detail: 
        * Instance: 
        +---------------------------+------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+
        |                           |                        |  Latency (cycles) |   Latency (absolute)  |  Interval |                    Pipeline                    |
        |          Instance         |         Module         |   min   |   max   |    min    |    max    | min | max |                      Type                      |
        +---------------------------+------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+
        |entry_proc_U0              |entry_proc              |        0|        0|       0 ns|       0 ns|    0|    0|                                              no|
        |layer1_stage_U0            |layer1_stage            |      187|      187|   1.870 us|   1.870 us|  187|  187|                                              no|
        |layer2_stage_U0            |layer2_stage            |       82|       82|   0.820 us|   0.820 us|   82|   82|                                              no|
        |Block_entry_X2_rd_proc_U0  |Block_entry_X2_rd_proc  |        1|        1|  10.000 ns|  10.000 ns|    1|    1|                                              no|
        |layer3_stage_U0            |layer3_stage            |       23|       23|   0.230 us|   0.230 us|   10|   10|  loop auto-rewind stp (delay=0 clock cycles(s))|
        +---------------------------+------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+

        * Loop: 
        N/A



================================================================
== Utilization Estimates
================================================================
* Summary: 
+-----------------+---------+-----+--------+-------+-----+
|       Name      | BRAM_18K| DSP |   FF   |  LUT  | URAM|
+-----------------+---------+-----+--------+-------+-----+
|DSP              |        -|    -|       -|      -|    -|
|Expression       |        -|    -|       0|     30|    -|
|FIFO             |        -|    -|     396|    271|    -|
|Instance         |       37|    -|    7139|  17050|    0|
|Memory           |        0|    -|     256|      6|    0|
|Multiplexer      |        -|    -|       0|     45|    -|
|Register         |        -|    -|       5|      -|    -|
+-----------------+---------+-----+--------+-------+-----+
|Total            |       37|    0|    7796|  17402|    0|
+-----------------+---------+-----+--------+-------+-----+
|Available        |      280|  220|  106400|  53200|    0|
+-----------------+---------+-----+--------+-------+-----+
|Utilization (%)  |       13|    0|       7|     32|    0|
+-----------------+---------+-----+--------+-------+-----+

+ Detail: 
    * Instance: 
    +---------------------------+------------------------+---------+----+------+-------+-----+
    |          Instance         |         Module         | BRAM_18K| DSP|  FF  |  LUT  | URAM|
    +---------------------------+------------------------+---------+----+------+-------+-----+
    |Block_entry_X2_rd_proc_U0  |Block_entry_X2_rd_proc  |        0|   0|     3|     25|    0|
    |control_r_s_axi_U          |control_r_s_axi         |        0|   0|   310|    552|    0|
    |control_s_axi_U            |control_s_axi           |        0|   0|    36|     40|    0|
    |entry_proc_U0              |entry_proc              |        0|   0|     2|     29|    0|
    |input_mem_m_axi_U          |input_mem_m_axi         |        2|   0|   671|    657|    0|
    |layer1_mem_m_axi_U         |layer1_mem_m_axi        |        2|   0|   665|    646|    0|
    |layer1_stage_U0            |layer1_stage            |       25|   0|  2438|  10484|    0|
    |layer2_mem_m_axi_U         |layer2_mem_m_axi        |        2|   0|   665|    646|    0|
    |layer2_stage_U0            |layer2_stage            |        4|   0|   782|   2212|    0|
    |layer3_stage_U0            |layer3_stage            |        0|   0|   902|   1113|    0|
    |output_mem_m_axi_U         |output_mem_m_axi        |        2|   0|   665|    646|    0|
    +---------------------------+------------------------+---------+----+------+-------+-----+
    |Total                      |                        |       37|   0|  7139|  17050|    0|
    +---------------------------+------------------------+---------+----+------+-------+-----+

    * DSP: 
    N/A

    * Memory: 
    +-------+------------------+---------+-----+----+-----+------+-----+------+-------------+
    | Memory|      Module      | BRAM_18K|  FF | LUT| URAM| Words| Bits| Banks| W*Bits*Banks|
    +-------+------------------+---------+-----+----+-----+------+-----+------+-------------+
    |X1_U   |X1_RAM_AUTO_1R1W  |        0|  128|   4|    0|     4|   32|     1|          128|
    |X2_U   |X2_RAM_AUTO_1R1W  |        0|  128|   2|    0|     2|   32|     1|           64|
    +-------+------------------+---------+-----+----+-----+------+-----+------+-------------+
    |Total  |                  |        0|  256|   6|    0|     6|   64|     2|          192|
    +-------+------------------+---------+-----+----+-----+------+-----+------+-------------+

    * FIFO: 
    +---------------------------+---------+----+----+-----+------+-----+---------+
    |            Name           | BRAM_18K| FF | LUT| URAM| Depth| Bits| Size:D*B|
    +---------------------------+---------+----+----+-----+------+-----+---------+
    |X2_idx1_val_loc_channel_U  |        0|  99|   0|    -|     2|   32|       64|
    |X2_idx_val_loc_channel_U   |        0|  99|   0|    -|     2|   32|       64|
    |layer2_c_U                 |        0|  99|   0|    -|     3|   64|      192|
    |ys_c_U                     |        0|  99|   0|    -|     5|   64|      320|
    +---------------------------+---------+----+----+-----+------+-----+---------+
    |Total                      |        0| 396|   0|    0|    12|  192|      640|
    +---------------------------+---------+----+----+-----+------+-----+---------+

    * Expression: 
    +-----------------------------------------------+----------+----+---+----+------------+------------+
    |                 Variable Name                 | Operation| DSP| FF| LUT| Bitwidth P0| Bitwidth P1|
    +-----------------------------------------------+----------+----+---+----+------------+------------+
    |ap_channel_done_X1                             |       and|   0|  0|   2|           1|           1|
    |ap_channel_done_X2                             |       and|   0|  0|   2|           1|           1|
    |ap_channel_done_X2_idx1_val_loc_channel        |       and|   0|  0|   2|           1|           1|
    |ap_idle                                        |       and|   0|  0|   2|           1|           1|
    |ap_sync_done                                   |       and|   0|  0|   2|           1|           1|
    |ap_sync_ready                                  |       and|   0|  0|   2|           1|           1|
    |entry_proc_U0_ap_start                         |       and|   0|  0|   2|           1|           1|
    |layer1_stage_U0_ap_continue                    |       and|   0|  0|   2|           1|           1|
    |layer1_stage_U0_ap_start                       |       and|   0|  0|   2|           1|           1|
    |layer2_stage_U0_ap_continue                    |       and|   0|  0|   2|           1|           1|
    |ap_sync_channel_write_X1                       |        or|   0|  0|   2|           1|           1|
    |ap_sync_channel_write_X2                       |        or|   0|  0|   2|           1|           1|
    |ap_sync_channel_write_X2_idx1_val_loc_channel  |        or|   0|  0|   2|           1|           1|
    |ap_sync_entry_proc_U0_ap_ready                 |        or|   0|  0|   2|           1|           1|
    |ap_sync_layer1_stage_U0_ap_ready               |        or|   0|  0|   2|           1|           1|
    +-----------------------------------------------+----------+----+---+----+------------+------------+
    |Total                                          |          |   0|  0|  30|          15|          15|
    +-----------------------------------------------+----------+----+---+----+------------+------------+

    * Multiplexer: 
    +---------------------------------------------------+----+-----------+-----+-----------+
    |                        Name                       | LUT| Input Size| Bits| Total Bits|
    +---------------------------------------------------+----+-----------+-----+-----------+
    |ap_sync_reg_channel_write_X1                       |   9|          2|    1|          2|
    |ap_sync_reg_channel_write_X2                       |   9|          2|    1|          2|
    |ap_sync_reg_channel_write_X2_idx1_val_loc_channel  |   9|          2|    1|          2|
    |ap_sync_reg_entry_proc_U0_ap_ready                 |   9|          2|    1|          2|
    |ap_sync_reg_layer1_stage_U0_ap_ready               |   9|          2|    1|          2|
    +---------------------------------------------------+----+-----------+-----+-----------+
    |Total                                              |  45|         10|    5|         10|
    +---------------------------------------------------+----+-----------+-----+-----------+

    * Register: 
    +---------------------------------------------------+---+----+-----+-----------+
    |                        Name                       | FF| LUT| Bits| Const Bits|
    +---------------------------------------------------+---+----+-----+-----------+
    |ap_sync_reg_channel_write_X1                       |  1|   0|    1|          0|
    |ap_sync_reg_channel_write_X2                       |  1|   0|    1|          0|
    |ap_sync_reg_channel_write_X2_idx1_val_loc_channel  |  1|   0|    1|          0|
    |ap_sync_reg_entry_proc_U0_ap_ready                 |  1|   0|    1|          0|
    |ap_sync_reg_layer1_stage_U0_ap_ready               |  1|   0|    1|          0|
    +---------------------------------------------------+---+----+-----+-----------+
    |Total                                              |  5|   0|    5|          0|
    +---------------------------------------------------+---+----+-----+-----------+



================================================================
== Interface
================================================================
* Summary: 
+---------------------------+-----+-----+------------+--------------+--------------+
|         RTL Ports         | Dir | Bits|  Protocol  | Source Object|    C Type    |
+---------------------------+-----+-----+------------+--------------+--------------+
|s_axi_control_AWVALID      |   in|    1|       s_axi|       control|   return void|
|s_axi_control_AWREADY      |  out|    1|       s_axi|       control|   return void|
|s_axi_control_AWADDR       |   in|    4|       s_axi|       control|   return void|
|s_axi_control_WVALID       |   in|    1|       s_axi|       control|   return void|
|s_axi_control_WREADY       |  out|    1|       s_axi|       control|   return void|
|s_axi_control_WDATA        |   in|   32|       s_axi|       control|   return void|
|s_axi_control_WSTRB        |   in|    4|       s_axi|       control|   return void|
|s_axi_control_ARVALID      |   in|    1|       s_axi|       control|   return void|
|s_axi_control_ARREADY      |  out|    1|       s_axi|       control|   return void|
|s_axi_control_ARADDR       |   in|    4|       s_axi|       control|   return void|
|s_axi_control_RVALID       |  out|    1|       s_axi|       control|   return void|
|s_axi_control_RREADY       |   in|    1|       s_axi|       control|   return void|
|s_axi_control_RDATA        |  out|   32|       s_axi|       control|   return void|
|s_axi_control_RRESP        |  out|    2|       s_axi|       control|   return void|
|s_axi_control_BVALID       |  out|    1|       s_axi|       control|   return void|
|s_axi_control_BREADY       |   in|    1|       s_axi|       control|   return void|
|s_axi_control_BRESP        |  out|    2|       s_axi|       control|   return void|
|s_axi_control_r_AWVALID    |   in|    1|       s_axi|     control_r|        scalar|
|s_axi_control_r_AWREADY    |  out|    1|       s_axi|     control_r|        scalar|
|s_axi_control_r_AWADDR     |   in|    6|       s_axi|     control_r|        scalar|
|s_axi_control_r_WVALID     |   in|    1|       s_axi|     control_r|        scalar|
|s_axi_control_r_WREADY     |  out|    1|       s_axi|     control_r|        scalar|
|s_axi_control_r_WDATA      |   in|   32|       s_axi|     control_r|        scalar|
|s_axi_control_r_WSTRB      |   in|    4|       s_axi|     control_r|        scalar|
|s_axi_control_r_ARVALID    |   in|    1|       s_axi|     control_r|        scalar|
|s_axi_control_r_ARREADY    |  out|    1|       s_axi|     control_r|        scalar|
|s_axi_control_r_ARADDR     |   in|    6|       s_axi|     control_r|        scalar|
|s_axi_control_r_RVALID     |  out|    1|       s_axi|     control_r|        scalar|
|s_axi_control_r_RREADY     |   in|    1|       s_axi|     control_r|        scalar|
|s_axi_control_r_RDATA      |  out|   32|       s_axi|     control_r|        scalar|
|s_axi_control_r_RRESP      |  out|    2|       s_axi|     control_r|        scalar|
|s_axi_control_r_BVALID     |  out|    1|       s_axi|     control_r|        scalar|
|s_axi_control_r_BREADY     |   in|    1|       s_axi|     control_r|        scalar|
|s_axi_control_r_BRESP      |  out|    2|       s_axi|     control_r|        scalar|
|ap_clk                     |   in|    1|  ap_ctrl_hs|           bnn|  return value|
|ap_rst_n                   |   in|    1|  ap_ctrl_hs|           bnn|  return value|
|interrupt                  |  out|    1|  ap_ctrl_hs|           bnn|  return value|
|m_axi_input_mem_AWVALID    |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWREADY    |   in|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWADDR     |  out|   64|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWID       |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWLEN      |  out|    8|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWSIZE     |  out|    3|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWBURST    |  out|    2|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWLOCK     |  out|    2|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWCACHE    |  out|    4|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWPROT     |  out|    3|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWQOS      |  out|    4|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWREGION   |  out|    4|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_AWUSER     |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_WVALID     |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_WREADY     |   in|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_WDATA      |  out|   32|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_WSTRB      |  out|    4|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_WLAST      |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_WID        |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_WUSER      |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARVALID    |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARREADY    |   in|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARADDR     |  out|   64|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARID       |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARLEN      |  out|    8|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARSIZE     |  out|    3|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARBURST    |  out|    2|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARLOCK     |  out|    2|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARCACHE    |  out|    4|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARPROT     |  out|    3|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARQOS      |  out|    4|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARREGION   |  out|    4|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_ARUSER     |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_RVALID     |   in|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_RREADY     |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_RDATA      |   in|   32|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_RLAST      |   in|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_RID        |   in|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_RUSER      |   in|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_RRESP      |   in|    2|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_BVALID     |   in|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_BREADY     |  out|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_BRESP      |   in|    2|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_BID        |   in|    1|       m_axi|     input_mem|       pointer|
|m_axi_input_mem_BUSER      |   in|    1|       m_axi|     input_mem|       pointer|
|m_axi_layer1_mem_AWVALID   |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWREADY   |   in|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWADDR    |  out|   64|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWID      |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWLEN     |  out|    8|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWSIZE    |  out|    3|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWBURST   |  out|    2|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWLOCK    |  out|    2|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWCACHE   |  out|    4|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWPROT    |  out|    3|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWQOS     |  out|    4|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWREGION  |  out|    4|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_AWUSER    |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_WVALID    |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_WREADY    |   in|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_WDATA     |  out|   32|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_WSTRB     |  out|    4|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_WLAST     |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_WID       |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_WUSER     |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARVALID   |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARREADY   |   in|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARADDR    |  out|   64|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARID      |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARLEN     |  out|    8|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARSIZE    |  out|    3|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARBURST   |  out|    2|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARLOCK    |  out|    2|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARCACHE   |  out|    4|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARPROT    |  out|    3|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARQOS     |  out|    4|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARREGION  |  out|    4|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_ARUSER    |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_RVALID    |   in|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_RREADY    |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_RDATA     |   in|   32|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_RLAST     |   in|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_RID       |   in|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_RUSER     |   in|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_RRESP     |   in|    2|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_BVALID    |   in|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_BREADY    |  out|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_BRESP     |   in|    2|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_BID       |   in|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer1_mem_BUSER     |   in|    1|       m_axi|    layer1_mem|       pointer|
|m_axi_layer2_mem_AWVALID   |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWREADY   |   in|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWADDR    |  out|   64|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWID      |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWLEN     |  out|    8|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWSIZE    |  out|    3|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWBURST   |  out|    2|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWLOCK    |  out|    2|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWCACHE   |  out|    4|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWPROT    |  out|    3|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWQOS     |  out|    4|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWREGION  |  out|    4|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_AWUSER    |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_WVALID    |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_WREADY    |   in|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_WDATA     |  out|   32|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_WSTRB     |  out|    4|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_WLAST     |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_WID       |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_WUSER     |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARVALID   |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARREADY   |   in|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARADDR    |  out|   64|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARID      |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARLEN     |  out|    8|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARSIZE    |  out|    3|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARBURST   |  out|    2|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARLOCK    |  out|    2|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARCACHE   |  out|    4|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARPROT    |  out|    3|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARQOS     |  out|    4|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARREGION  |  out|    4|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_ARUSER    |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_RVALID    |   in|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_RREADY    |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_RDATA     |   in|   32|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_RLAST     |   in|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_RID       |   in|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_RUSER     |   in|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_RRESP     |   in|    2|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_BVALID    |   in|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_BREADY    |  out|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_BRESP     |   in|    2|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_BID       |   in|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_layer2_mem_BUSER     |   in|    1|       m_axi|    layer2_mem|       pointer|
|m_axi_output_mem_AWVALID   |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWREADY   |   in|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWADDR    |  out|   64|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWID      |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWLEN     |  out|    8|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWSIZE    |  out|    3|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWBURST   |  out|    2|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWLOCK    |  out|    2|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWCACHE   |  out|    4|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWPROT    |  out|    3|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWQOS     |  out|    4|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWREGION  |  out|    4|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_AWUSER    |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_WVALID    |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_WREADY    |   in|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_WDATA     |  out|   32|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_WSTRB     |  out|    4|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_WLAST     |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_WID       |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_WUSER     |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARVALID   |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARREADY   |   in|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARADDR    |  out|   64|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARID      |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARLEN     |  out|    8|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARSIZE    |  out|    3|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARBURST   |  out|    2|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARLOCK    |  out|    2|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARCACHE   |  out|    4|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARPROT    |  out|    3|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARQOS     |  out|    4|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARREGION  |  out|    4|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_ARUSER    |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_RVALID    |   in|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_RREADY    |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_RDATA     |   in|   32|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_RLAST     |   in|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_RID       |   in|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_RUSER     |   in|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_RRESP     |   in|    2|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_BVALID    |   in|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_BREADY    |  out|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_BRESP     |   in|    2|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_BID       |   in|    1|       m_axi|    output_mem|       pointer|
|m_axi_output_mem_BUSER     |   in|    1|       m_axi|    output_mem|       pointer|
+---------------------------+-----+-----+------------+--------------+--------------+

sh /home/linux/ieng6/students/519/gam009/wes237c/scripts/run_checked.sh "bnn.comp/hls/impl/ip/component.xml" "HLS IP export" vitis-run --mode hls --tcl export_bnn.tcl

****** vitis-run v2024.2 (64-bit)
  **** SW Build 5239630 on 2024-11-10-11:19:46
  **** Start of session at: Sun Dec  6 16:07:29 2026
    ** Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
    ** Copyright 2022-2024 Advanced Micro Devices, Inc. All Rights Reserved.

  **** HLS Build v2024.2 5238294
Sourcing Tcl script '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/export_bnn.tcl'
INFO: [HLS 200-1510] Running: open_component bnn.comp 
INFO: [HLS 200-10] Creating and opening project '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp'.
INFO: [HLS 200-10] Opening solution '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls'.
INFO: [SYN 201-201] Setting up clock 'default' with a period of 10ns.
INFO: [HLS 200-1611] Setting target device to 'xc7z020-clg400-1'
INFO: [HLS 200-1505] Using flow_target 'vivado'
Resolution: For help on HLS 200-1505 see docs.xilinx.com/access/sources/dita/topic?Doc_Version=2024.2%20English&url=ug1448-hls-guidance&resourceid=200-1505.html
INFO: [HLS 200-1465] Applying ini 'syn.file=../bnn.h' from /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls_config.cfg(6)
INFO: [HLS 200-10] Adding design file 'bnn.h' to the project
INFO: [HLS 200-1465] Applying ini 'syn.file=../bnn.cpp' from /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls_config.cfg(7)
INFO: [HLS 200-10] Adding design file 'bnn.cpp' to the project
INFO: [HLS 200-1465] Applying ini 'tb.file=../bnn_test.cpp' from /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls_config.cfg(9)
INFO: [HLS 200-10] Adding test bench file 'bnn_test.cpp' to the project
INFO: [HLS 200-1465] Applying ini 'syn.top=bnn' from /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls_config.cfg(8)
INFO: [HLS 200-1465] Applying ini 'flow_target=vivado' from /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls_config.cfg(5)
INFO: [HLS 200-1505] Using flow_target 'vivado'
Resolution: For help on HLS 200-1505 see docs.xilinx.com/access/sources/dita/topic?Doc_Version=2024.2%20English&url=ug1448-hls-guidance&resourceid=200-1505.html
INFO: [HLS 200-1465] Applying ini 'part=xc7z020-clg400-1' from /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls_config.cfg(1)
INFO: [HLS 200-1465] Applying ini 'clock=10ns' from /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls_config.cfg(4)
INFO: [SYN 201-201] Setting up clock 'default' with a period of 10ns.
INFO: [HLS 200-1510] Running: export_design -format ip_catalog -rtl verilog -vendor xilinx.com -library hls -version 1.0 -ipname bnn 
INFO: [IMPL 213-8] Exporting RTL as a Vivado IP.

****** Vivado v2024.2 (64-bit)
  **** SW Build 5239630 on Fri Nov 08 22:34:34 MST 2024
  **** IP Build 5239520 on Sun Nov 10 16:12:51 MST 2024
  **** SharedData Build 5239561 on Fri Nov 08 14:39:27 MST 2024
  **** Start of session at: Sun Dec  6 16:08:02 2026
    ** Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
    ** Copyright 2022-2024 Advanced Micro Devices, Inc. All Rights Reserved.

source run_ippack.tcl -notrace
INFO: calling package_hls_ip ip_types=vitis sysgen json_file=/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/hls_data.json outdir=/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/impl/ip srcdir=/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls sort_interfaces_ports=false
INFO: Copied 1 ipmisc file(s) to /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/impl/ip/misc
INFO: Copied 94 verilog file(s) to /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/impl/ip/hdl/verilog
INFO: Copied 60 vhdl file(s) to /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/impl/ip/hdl/vhdl
INFO: Copied 10 swdriver file(s) to /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/impl/ip/drivers
ipx::create_core: Time (s): cpu = 00:00:09 ; elapsed = 00:00:10 . Memory (MB): peak = 1536.473 ; gain = 83.887 ; free physical = 10733 ; free virtual = 24491
INFO: Import ports from HDL: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/impl/ip/hdl/vhdl/bnn.vhd (bnn)
INFO: Add axi4lite interface s_axi_control
INFO: Add axi4lite interface s_axi_control_r
INFO: Add clock interface ap_clk
INFO: Add reset interface ap_rst_n
INFO: Add interrupt interface interrupt
INFO: [IP_Flow 19-234] Refreshing IP repositories
INFO: [IP_Flow 19-1704] No user IP repositories specified
INFO: [IP_Flow 19-2313] Loaded Vivado IP repository '/software/common/Xilinx_Vitis/Vivado/2024.2/data/ip'.
INFO: Add axi4full interface m_axi_input_mem
INFO: Add axi4full interface m_axi_layer1_mem
INFO: Add axi4full interface m_axi_layer2_mem
INFO: Add axi4full interface m_axi_output_mem
INFO: Calling post_process_vitis to specialize IP
INFO: Calling post_process_sysgen to specialize IP
Generating sysgen info xml from json file
INFO: Created IP /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/impl/ip/component.xml
INFO: Created IP archive /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/impl/ip/xilinx_com_hls_bnn_1_0.zip
INFO: [Common 17-206] Exiting Vivado at Sun Dec  6 16:08:43 2026...
INFO: [HLS 200-802] Generated output file bnn.comp/hls/impl/export.zip
INFO: [HLS 200-2161] Finished Command export_design Elapsed time: 00:01:08; Allocated memory: 26.879 MB.
INFO: [HLS 200-112] Total CPU user time: 41.47 seconds. Total CPU system time: 5.31 seconds. Total elapsed time: 82.78 seconds; peak allocated memory: 726.348 MB.
INFO: [vitis-run 60-791] Total elapsed time: 0h 1m 25s
INFO: [vitis-run 60-1662] Stopping dispatch session having empty uuid.
open_component bnn.comp
export_design -format ip_catalog -rtl verilog -vendor xilinx.com -library hls -version 1.0 -ipname bnn
exit
sh /home/linux/ieng6/students/519/gam009/wes237c/scripts/run_checked.sh "/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/bnn.bit" "Vivado bitstream" \
  env PP4FPGA_HOST_LD_LIBRARY_PATH="${LD_LIBRARY_PATH-}" vivado -mode batch -source "/home/linux/ieng6/students/519/gam009/wes237c/scripts/build_bitstream.tcl" \
  -tclargs "pynq" "xc7z020clg400-1" "tul.com.tw:pynq-z2:part0:1.0" "" \
  "/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/impl/ip" "bnn" "/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq" "4" "/home/linux/ieng6/students/519/gam009/wes237c/scripts/overlay.tcl" "bitstream" \
  "/home/linux/ieng6/students/519/gam009/board_files" "/usr/bin/python3"

****** Vivado v2024.2 (64-bit)
  **** SW Build 5239630 on Fri Nov 08 22:34:34 MST 2024
  **** IP Build 5239520 on Sun Nov 10 16:12:51 MST 2024
  **** SharedData Build 5239561 on Fri Nov 08 14:39:27 MST 2024
  **** Start of session at: Sun Dec  6 16:08:56 2026
    ** Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
    ** Copyright 2022-2024 Advanced Micro Devices, Inc. All Rights Reserved.

source /home/linux/ieng6/students/519/gam009/wes237c/scripts/build_bitstream.tcl
# if {$argc != 12} {
#     error "Expected: target part board_part board_repo ip_repo top output_dir jobs bd_tcl mode board_cache python"
# }
# lassign $argv target part board_part board_repo ip_repo top output_dir jobs bd_tcl build_mode board_cache python
# if {$target ni {pynq zu3}} { error "Unsupported target: $target" }
# if {$build_mode ni {block-design bitstream}} { error "Unsupported build mode: $build_mode" }
# if {![string is integer -strict $jobs] || $jobs < 1} { error "JOBS must be a positive integer" }
# source [file join [file dirname [info script]] ensure_board.tcl]
## namespace eval pp4fpga {
##     variable board_downloader [file join [file dirname [info script]] fetch_board_files.py]
## }
## proc pp4fpga::add_board_repo {directory} {
##     if {![file isdirectory $directory]} {
##         error "Board repository does not exist: $directory"
##     }
##     set directory [file normalize $directory]
##     set repositories [get_param board.repoPaths]
##     if {[lsearch -exact $repositories $directory] < 0} {
##         set_param board.repoPaths [linsert $repositories 0 $directory]
##     }
## }
## proc pp4fpga::ensure_board {target board_part board_repo board_cache python} {
##     variable board_downloader
##     if {$board_repo ne ""} {
##         add_board_repo $board_repo
##     }
##     if {[llength [get_board_parts -quiet $board_part]] == 1} {
##         puts "Using Vivado board preset: $board_part"
##         return
##     }
##     if {$board_repo ne ""} {
##         error "Board '$board_part' was not found in BOARD_REPO '$board_repo' or Vivado's installed presets. Check BOARD_PART and BOARD_REPO."
##     }
##     puts "Board '$board_part' is missing from Vivado; checking cached board files in $board_cache."
##     # Ignore Vivado's PYTHONHOME/PYTHONPATH when using the caller's interpreter.
##     if {[catch {exec $python -E $board_downloader --target $target --cache-dir $board_cache} fetched_repo]} {
##         error "Could not fetch board files: $fetched_repo"
##     }
##     add_board_repo [string trim $fetched_repo]
##     if {[llength [get_board_parts -quiet $board_part]] != 1} {
##         error "Downloaded board files were registered, but preset '$board_part' is unavailable. Check BOARD_PART, or provide custom board files using BOARD_REPO."
##     }
##     puts "Registered board files: [string trim $fetched_repo]"
##     puts "Using Vivado board preset: $board_part"
## }
# pp4fpga::ensure_board $target $board_part $board_repo $board_cache $python
Board 'tul.com.tw:pynq-z2:part0:1.0' is missing from Vivado; checking cached board files in /home/linux/ieng6/students/519/gam009/board_files.
Registered board files: /home/linux/ieng6/students/519/gam009/board_files/XilinxBoardStore/boards/TUL
Using Vivado board preset: tul.com.tw:pynq-z2:part0:1.0
# if {![file exists [file join $ip_repo component.xml]]} {
#     error "HLS IP not found at $ip_repo; run make ip TARGET=$target first."
# }
# if {![file isfile $bd_tcl]} { error "Block-design script not found: $bd_tcl" }
# file mkdir $output_dir
# create_project -force overlay [file join $output_dir vivado] -part $part
# set_property board_part $board_part [current_project]
# set_property ip_repo_paths [list [file normalize $ip_repo]] [current_project]
# update_ip_catalog
INFO: [IP_Flow 19-234] Refreshing IP repositories
INFO: [IP_Flow 19-1700] Loaded user IP repository '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/impl/ip'.
INFO: [IP_Flow 19-2313] Loaded Vivado IP repository '/software/common/Xilinx_Vitis/Vivado/2024.2/data/ip'.
# source $bd_tcl
## create_bd_design design_1
Wrote  : </home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.srcs/sources_1/bd/design_1/design_1.bd> 
## set accelerator [create_bd_cell -type ip -vlnv xilinx.com:hls:$top:1.0 ${top}_0]
## set controls [get_bd_intf_pins -quiet -of_objects $accelerator -filter {VLNV == xilinx.com:interface:aximm_rtl:1.0 && MODE == Slave}]
## set memory_ports [get_bd_intf_pins -quiet -of_objects $accelerator -filter {VLNV == xilinx.com:interface:aximm_rtl:1.0 && MODE == Master}]
## set streams [lsort [get_bd_intf_pins -quiet -of_objects $accelerator -filter {VLNV == xilinx.com:interface:axis_rtl:1.0}]]
## set supported [concat $controls $memory_ports $streams]
## foreach pin [get_bd_intf_pins -of_objects $accelerator] {
##     if {$pin ni $supported} {
##         error "Unsupported accelerator interface $pin; provide a custom BD_TCL."
##     }
## }
## if {[llength $controls] == 0} {
##     error "The accelerator needs an s_axilite control interface. Add the lab's HLS interface pragmas, or provide a custom BD_TCL."
## }
## set interface_pins [get_bd_pins -of_objects $supported]
## foreach pin [get_bd_pins -of_objects $accelerator] {
##     if {$pin ni $interface_pins && [get_property TYPE $pin] ni {clk rst intr}} {
##         error "Unmapped accelerator port $pin; add AXI interface pragmas or provide a custom BD_TCL."
##     }
## }
## set needs_memory [expr {[llength $memory_ports] + [llength $streams] > 0}]
## if {$target eq "pynq"} {
##     set ps [create_bd_cell -type ip -vlnv xilinx.com:ip:processing_system7:5.5 processing_system7_0]
##     apply_bd_automation -rule xilinx.com:bd_rule:processing_system7 -config \
##         {make_external "FIXED_IO, DDR" apply_board_preset "1"} $ps
##     set_property -dict [list CONFIG.PCW_USE_M_AXI_GP0 1 CONFIG.PCW_USE_S_AXI_HP0 $needs_memory \
##         CONFIG.PCW_FPGA0_PERIPHERAL_FREQMHZ 100] $ps
##     set control_master $ps/M_AXI_GP0
##     set memory_slave $ps/S_AXI_HP0
##     set clock $ps/FCLK_CLK0
##     set ps_reset $ps/FCLK_RESET0_N
## } else {
##     set ps [create_bd_cell -type ip -vlnv xilinx.com:ip:zynq_ultra_ps_e:3.5 zynq_ultra_ps_e_0]
##     apply_bd_automation -rule xilinx.com:bd_rule:zynq_ultra_ps_e -config {apply_board_preset "1"} $ps
##     set_property -dict [list CONFIG.PSU__USE__M_AXI_GP0 0 CONFIG.PSU__USE__M_AXI_GP1 0 \
##         CONFIG.PSU__USE__M_AXI_GP2 1 CONFIG.PSU__USE__S_AXI_GP2 $needs_memory \
##         CONFIG.PSU__FPGA_PL0_ENABLE 1 CONFIG.PSU__CRL_APB__PL0_REF_CTRL__FREQMHZ 100] $ps
##     set control_master $ps/M_AXI_HPM0_LPD
##     set memory_slave $ps/S_AXI_HP0_FPD
##     set clock $ps/pl_clk0
##     set ps_reset $ps/pl_resetn0
## }
CRITICAL WARNING: [PSU-1]  Parameter : PCW_UIPARAM_DDR_DQS_TO_CLK_DELAY_0 has negative value -0.051 . PS DDR interfaces might fail when entering negative DQS skew values. 
CRITICAL WARNING: [PSU-2]  Parameter : PCW_UIPARAM_DDR_DQS_TO_CLK_DELAY_1 has negative value -0.006 . PS DDR interfaces might fail when entering negative DQS skew values. 
CRITICAL WARNING: [PSU-3]  Parameter : PCW_UIPARAM_DDR_DQS_TO_CLK_DELAY_2 has negative value -0.009 . PS DDR interfaces might fail when entering negative DQS skew values. 
CRITICAL WARNING: [PSU-4]  Parameter : PCW_UIPARAM_DDR_DQS_TO_CLK_DELAY_3 has negative value -0.033 . PS DDR interfaces might fail when entering negative DQS skew values. 
INFO: [Ipptcl 7-1463] No Compatible Board Interface found. Board Tab not created in customize GUI
## set reset [create_bd_cell -type ip -vlnv xilinx.com:ip:proc_sys_reset:5.0 rst_100m]
## connect_bd_net [get_bd_pins $clock] [get_bd_pins $reset/slowest_sync_clk]
## connect_bd_net [get_bd_pins $ps_reset] [get_bd_pins $reset/ext_reset_in]
INFO: [BD 5-1043] It is recommended to use inline hdl version xilinx.com:inline_hdl:ilconstant:1.0 for the IP type xilinx.com:ip:xlconstant:1.1 for improved performance and reduced disk space. IPs with VLNV xilinx.com:ip:xlconstant:1.1 may be deprecated in future releases. More information on inline hdl IP is available in UG994 
## set constant [create_bd_cell -type ip -vlnv xilinx.com:ip:xlconstant:1.1 clock_locked]
## set_property CONFIG.CONST_VAL 1 $constant
## connect_bd_net [get_bd_pins $constant/dout] [get_bd_pins $reset/dcm_locked]
## foreach pin [get_bd_pins -of_objects $ps -filter {TYPE == clk && DIR == I}] {
##     connect_bd_net [get_bd_pins $clock] $pin
## }
## foreach pin [get_bd_pins -of_objects $accelerator -filter {TYPE == clk}] {
##     connect_bd_net [get_bd_pins $clock] $pin
## }
## foreach pin [get_bd_pins -of_objects $accelerator -filter {TYPE == rst}] {
##     if {[get_property CONFIG.POLARITY $pin] eq "ACTIVE_HIGH"} {
##         connect_bd_net [get_bd_pins $reset/peripheral_reset] $pin
##     } else {
##         connect_bd_net [get_bd_pins $reset/peripheral_aresetn] $pin
##     }
## }
## set input_streams {}
## set output_streams {}
## foreach stream $streams {
##     if {![get_property CONFIG.HAS_TLAST $stream]} {
##         error "Stream $stream needs TLAST for AXI DMA; use ap_axis/ap_axiu or provide a custom BD_TCL."
##     }
##     if {[get_property MODE $stream] eq "Slave"} {
##         lappend input_streams $stream
##     } else {
##         lappend output_streams $stream
##     }
## }
## set dma_count [expr {max([llength $input_streams], [llength $output_streams])}]
## for {set dma_index 0} {$dma_index < $dma_count} {incr dma_index} {
##     set input_stream [lindex $input_streams $dma_index]
##     set output_stream [lindex $output_streams $dma_index]
##     set has_input [expr {$input_stream ne ""}]
##     set has_output [expr {$output_stream ne ""}]
##     set dma [create_bd_cell -type ip -vlnv xilinx.com:ip:axi_dma:7.1 axi_dma_$dma_index]
##     set_property -dict [list CONFIG.c_include_sg 0 CONFIG.c_sg_length_width 26 \
##         CONFIG.c_addr_width [expr {$target eq "zu3" ? 64 : 32}] \
##         CONFIG.c_include_mm2s $has_input CONFIG.c_include_s2mm $has_output] $dma
##     if {$has_input} {
##         set width [expr {8 * [get_property CONFIG.TDATA_NUM_BYTES $input_stream]}]
##         set_property CONFIG.c_m_axis_mm2s_tdata_width $width $dma
##         connect_bd_intf_net [get_bd_intf_pins $dma/M_AXIS_MM2S] $input_stream
##         lappend memory_ports [get_bd_intf_pins $dma/M_AXI_MM2S]
##     }
##     if {$has_output} {
##         set width [expr {8 * [get_property CONFIG.TDATA_NUM_BYTES $output_stream]}]
##         set_property CONFIG.c_s_axis_s2mm_tdata_width $width $dma
##         connect_bd_intf_net $output_stream [get_bd_intf_pins $dma/S_AXIS_S2MM]
##         lappend memory_ports [get_bd_intf_pins $dma/M_AXI_S2MM]
##     }
##     lappend controls [get_bd_intf_pins $dma/S_AXI_LITE]
##     foreach pin [get_bd_pins -of_objects $dma -filter {TYPE == clk && DIR == I}] {
##         connect_bd_net [get_bd_pins $clock] $pin
##     }
##     connect_bd_net [get_bd_pins $reset/peripheral_aresetn] [get_bd_pins $dma/axi_resetn]
## }
## proc connect_axi {name masters slaves clock reset} {
##     set interconnect [create_bd_cell -type ip -vlnv xilinx.com:ip:axi_interconnect:2.1 $name]
##     set_property -dict [list CONFIG.NUM_SI [llength $masters] CONFIG.NUM_MI [llength $slaves]] $interconnect
##     set index 0
##     foreach master $masters {
##         connect_bd_intf_net $master [get_bd_intf_pins [format "%s/S%02d_AXI" $name $index]]
##         incr index
##     }
##     set index 0
##     foreach slave $slaves {
##         connect_bd_intf_net [get_bd_intf_pins [format "%s/M%02d_AXI" $name $index]] $slave
##         incr index
##     }
##     foreach pin [get_bd_pins -of_objects $interconnect -filter {TYPE == clk && DIR == I}] {
##         connect_bd_net [get_bd_pins $clock] $pin
##     }
##     foreach pin [get_bd_pins -of_objects $interconnect -filter {TYPE == rst && DIR == I}] {
##         connect_bd_net [get_bd_pins $reset/interconnect_aresetn] $pin
##     }
## }
## connect_axi control_interconnect [list [get_bd_intf_pins $control_master]] $controls $clock $reset
## if {$needs_memory} {
##     connect_axi memory_interconnect $memory_ports [list [get_bd_intf_pins $memory_slave]] $clock $reset
## }
# assign_bd_address
INFO: [BD 41-3093] Triggering Legacy Auto Assign Algorithm
Slave segment '/processing_system7_0/S_AXI_HP0/HP0_DDR_LOWOCM' is being assigned into address space '/bnn_0/Data_m_axi_input_mem' at <0x0000_0000 [ 512M ]>.
Slave segment '/processing_system7_0/S_AXI_HP0/HP0_DDR_LOWOCM' is being assigned into address space '/bnn_0/Data_m_axi_layer1_mem' at <0x0000_0000 [ 512M ]>.
Slave segment '/processing_system7_0/S_AXI_HP0/HP0_DDR_LOWOCM' is being assigned into address space '/bnn_0/Data_m_axi_layer2_mem' at <0x0000_0000 [ 512M ]>.
Slave segment '/processing_system7_0/S_AXI_HP0/HP0_DDR_LOWOCM' is being assigned into address space '/bnn_0/Data_m_axi_output_mem' at <0x0000_0000 [ 512M ]>.
Slave segment '/bnn_0/s_axi_control/Reg' is being assigned into address space '/processing_system7_0/Data' at <0x4000_0000 [ 64K ]>.
Slave segment '/bnn_0/s_axi_control_r/Reg' is being assigned into address space '/processing_system7_0/Data' at <0x4001_0000 [ 64K ]>.
# validate_bd_design
WARNING: [BD 41-702] Propagation TCL tries to overwrite USER strength parameter PCW_M_AXI_GP0_FREQMHZ(10) on '/processing_system7_0' with propagated value(100). Command ignored
CRITICAL WARNING: [PSU-1]  Parameter : PCW_UIPARAM_DDR_DQS_TO_CLK_DELAY_0 has negative value -0.051 . PS DDR interfaces might fail when entering negative DQS skew values. 
CRITICAL WARNING: [PSU-2]  Parameter : PCW_UIPARAM_DDR_DQS_TO_CLK_DELAY_1 has negative value -0.006 . PS DDR interfaces might fail when entering negative DQS skew values. 
CRITICAL WARNING: [PSU-3]  Parameter : PCW_UIPARAM_DDR_DQS_TO_CLK_DELAY_2 has negative value -0.009 . PS DDR interfaces might fail when entering negative DQS skew values. 
CRITICAL WARNING: [PSU-4]  Parameter : PCW_UIPARAM_DDR_DQS_TO_CLK_DELAY_3 has negative value -0.033 . PS DDR interfaces might fail when entering negative DQS skew values. 
# save_bd_design
Wrote  : </home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.srcs/sources_1/bd/design_1/design_1.bd> 
# if {$build_mode eq "block-design"} {
#     puts "Validated block design: [file join $output_dir vivado overlay.xpr]"
#     return
# }
# set bd_file [get_files */design_1.bd]
# generate_target all $bd_file
INFO: [BD 41-1662] The design 'design_1.bd' is already validated. Therefore parameter propagation will not be re-run.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/s00_couplers/auto_us/s_axi_arlock'(1) to pin: '/memory_interconnect/s00_couplers/S_AXI_arlock'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/s01_couplers/auto_us/s_axi_awlock'(1) to pin: '/memory_interconnect/s01_couplers/S_AXI_awlock'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/s02_couplers/auto_us/s_axi_awlock'(1) to pin: '/memory_interconnect/s02_couplers/S_AXI_awlock'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/s03_couplers/auto_us/s_axi_awlock'(1) to pin: '/memory_interconnect/s03_couplers/S_AXI_awlock'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/m00_couplers/auto_pc/m_axi_rid'(2) to pin: '/memory_interconnect/m00_couplers/M_AXI_rid'(6) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/m00_couplers/auto_pc/m_axi_bid'(2) to pin: '/memory_interconnect/m00_couplers/M_AXI_bid'(6) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/processing_system7_0/S_AXI_HP0_AWID'(6) to pin: '/memory_interconnect/M00_AXI_awid'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/processing_system7_0/S_AXI_HP0_WID'(6) to pin: '/memory_interconnect/M00_AXI_wid'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/processing_system7_0/S_AXI_HP0_ARID'(6) to pin: '/memory_interconnect/M00_AXI_arid'(2) - Only lower order bits will be connected.
Verilog Output written to : /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/synth/design_1.v
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/s00_couplers/auto_us/s_axi_arlock'(1) to pin: '/memory_interconnect/s00_couplers/S_AXI_arlock'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/s01_couplers/auto_us/s_axi_awlock'(1) to pin: '/memory_interconnect/s01_couplers/S_AXI_awlock'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/s02_couplers/auto_us/s_axi_awlock'(1) to pin: '/memory_interconnect/s02_couplers/S_AXI_awlock'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/s03_couplers/auto_us/s_axi_awlock'(1) to pin: '/memory_interconnect/s03_couplers/S_AXI_awlock'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/m00_couplers/auto_pc/m_axi_rid'(2) to pin: '/memory_interconnect/m00_couplers/M_AXI_rid'(6) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/memory_interconnect/m00_couplers/auto_pc/m_axi_bid'(2) to pin: '/memory_interconnect/m00_couplers/M_AXI_bid'(6) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/processing_system7_0/S_AXI_HP0_AWID'(6) to pin: '/memory_interconnect/M00_AXI_awid'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/processing_system7_0/S_AXI_HP0_WID'(6) to pin: '/memory_interconnect/M00_AXI_wid'(2) - Only lower order bits will be connected.
WARNING: [BD 41-2384] Width mismatch when connecting pin: '/processing_system7_0/S_AXI_HP0_ARID'(6) to pin: '/memory_interconnect/M00_AXI_arid'(2) - Only lower order bits will be connected.
Verilog Output written to : /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/sim/design_1.v
Verilog Output written to : /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/hdl/design_1_wrapper.v
INFO: [BD 41-1029] Generation completed for the IP Integrator block bnn_0 .
INFO: [IP_Flow 19-5611] Unable to find an associated reset port for the interface 'M_AXI_GP0'. A default connection has been created.
INFO: [IP_Flow 19-5611] Unable to find an associated reset port for the interface 'S_AXI_HP0'. A default connection has been created.
INFO: [BD 41-1029] Generation completed for the IP Integrator block processing_system7_0 .
INFO: [BD 41-1029] Generation completed for the IP Integrator block rst_100m .
INFO: [BD 41-1029] Generation completed for the IP Integrator block clock_locked .
INFO: [BD 41-1029] Generation completed for the IP Integrator block control_interconnect/xbar .
WARNING: [IP_Flow 19-4994] Overwriting existing constraint file '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_control_interconnect_imp_auto_pc_0/design_1_control_interconnect_imp_auto_pc_0_ooc.xdc'
INFO: [BD 41-1029] Generation completed for the IP Integrator block control_interconnect/s00_couplers/auto_pc .
INFO: [BD 41-1029] Generation completed for the IP Integrator block memory_interconnect/xbar .
WARNING: [IP_Flow 19-4994] Overwriting existing constraint file '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_ooc.xdc'
INFO: [BD 41-1029] Generation completed for the IP Integrator block memory_interconnect/s00_couplers/auto_us .
WARNING: [IP_Flow 19-4994] Overwriting existing constraint file '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_ooc.xdc'
INFO: [BD 41-1029] Generation completed for the IP Integrator block memory_interconnect/s01_couplers/auto_us .
WARNING: [IP_Flow 19-4994] Overwriting existing constraint file '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_ooc.xdc'
INFO: [BD 41-1029] Generation completed for the IP Integrator block memory_interconnect/s02_couplers/auto_us .
WARNING: [IP_Flow 19-4994] Overwriting existing constraint file '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_ooc.xdc'
INFO: [BD 41-1029] Generation completed for the IP Integrator block memory_interconnect/s03_couplers/auto_us .
WARNING: [IP_Flow 19-4994] Overwriting existing constraint file '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_pc_0/design_1_memory_interconnect_imp_auto_pc_0_ooc.xdc'
INFO: [BD 41-1029] Generation completed for the IP Integrator block memory_interconnect/m00_couplers/auto_pc .
Exporting to file /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/hw_handoff/design_1.hwh
Generated Hardware Definition File /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/synth/design_1.hwdef
generate_target: Time (s): cpu = 00:00:22 ; elapsed = 00:00:28 . Memory (MB): peak = 1781.180 ; gain = 42.750 ; free physical = 11210 ; free virtual = 25058
# add_files -norecurse [make_wrapper -files $bd_file -top]
# set_property top design_1_wrapper [current_fileset]
# update_compile_order -fileset sources_1
# launch_runs impl_1 -to_step write_bitstream -jobs $jobs
INFO: [IP_Flow 19-6930] IPCACHE: runCacheChecks() number of threads = 8
INFO: [IP_Flow 19-6921] IPCACHE: Adding cache check func to thread queue for IP design_1_bnn_0_0
INFO: [IP_Flow 19-6921] IPCACHE: Adding cache check func to thread queue for IP design_1_control_interconnect_imp_auto_pc_0
INFO: [IP_Flow 19-6921] IPCACHE: Adding cache check func to thread queue for IP design_1_control_interconnect_imp_xbar_0
INFO: [IP_Flow 19-6921] IPCACHE: Adding cache check func to thread queue for IP design_1_memory_interconnect_imp_auto_pc_0
INFO: [IP_Flow 19-6921] IPCACHE: Adding cache check func to thread queue for IP design_1_memory_interconnect_imp_auto_us_0
INFO: [IP_Flow 19-6921] IPCACHE: Adding cache check func to thread queue for IP design_1_memory_interconnect_imp_auto_us_1
INFO: [IP_Flow 19-6921] IPCACHE: Adding cache check func to thread queue for IP design_1_memory_interconnect_imp_auto_us_2
INFO: [IP_Flow 19-6921] IPCACHE: Adding cache check func to thread queue for IP design_1_memory_interconnect_imp_auto_us_3
INFO: [IP_Flow 19-6921] IPCACHE: Adding cache check func to thread queue for IP design_1_memory_interconnect_imp_xbar_0
INFO: [IP_Flow 19-6921] IPCACHE: Adding cache check func to thread queue for IP design_1_rst_100m_0
INFO: [IP_Flow 19-8020] IPCACHE: runCacheChecks() calling threadPool finishWork()
INFO: [IP_Flow 19-6924] IPCACHE: Running cache check for IP inst: design_1_bnn_0_0
INFO: [IP_Flow 19-6924] IPCACHE: Running cache check for IP inst: design_1_control_interconnect_imp_auto_pc_0
INFO: [IP_Flow 19-6924] IPCACHE: Running cache check for IP inst: design_1_control_interconnect_imp_xbar_0
INFO: [IP_Flow 19-6924] IPCACHE: Running cache check for IP inst: design_1_memory_interconnect_imp_auto_pc_0
INFO: [IP_Flow 19-6924] IPCACHE: Running cache check for IP inst: design_1_memory_interconnect_imp_auto_us_0
INFO: [IP_Flow 19-6924] IPCACHE: Running cache check for IP inst: design_1_memory_interconnect_imp_auto_us_1
INFO: [IP_Flow 19-6924] IPCACHE: Running cache check for IP inst: design_1_memory_interconnect_imp_auto_us_2
INFO: [IP_Flow 19-6924] IPCACHE: Running cache check for IP inst: design_1_memory_interconnect_imp_auto_us_3
INFO: [IP_Flow 19-6924] IPCACHE: Running cache check for IP inst: design_1_memory_interconnect_imp_xbar_0
INFO: [IP_Flow 19-6924] IPCACHE: Running cache check for IP inst: design_1_rst_100m_0
[Sun Dec  6 16:10:11 2026] Launched design_1_bnn_0_0_synth_1, design_1_memory_interconnect_imp_auto_us_3_synth_1, design_1_memory_interconnect_imp_auto_us_2_synth_1, design_1_memory_interconnect_imp_auto_us_1_synth_1, design_1_memory_interconnect_imp_auto_us_0_synth_1, design_1_memory_interconnect_imp_auto_pc_0_synth_1, design_1_memory_interconnect_imp_xbar_0_synth_1, design_1_rst_100m_0_synth_1, design_1_processing_system7_0_0_synth_1, design_1_control_interconnect_imp_auto_pc_0_synth_1, design_1_control_interconnect_imp_xbar_0_synth_1, synth_1...
Run output will be captured here:
design_1_bnn_0_0_synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/design_1_bnn_0_0_synth_1/runme.log
design_1_memory_interconnect_imp_auto_us_3_synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/design_1_memory_interconnect_imp_auto_us_3_synth_1/runme.log
design_1_memory_interconnect_imp_auto_us_2_synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/design_1_memory_interconnect_imp_auto_us_2_synth_1/runme.log
design_1_memory_interconnect_imp_auto_us_1_synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/design_1_memory_interconnect_imp_auto_us_1_synth_1/runme.log
design_1_memory_interconnect_imp_auto_us_0_synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/design_1_memory_interconnect_imp_auto_us_0_synth_1/runme.log
design_1_memory_interconnect_imp_auto_pc_0_synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/design_1_memory_interconnect_imp_auto_pc_0_synth_1/runme.log
design_1_memory_interconnect_imp_xbar_0_synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/design_1_memory_interconnect_imp_xbar_0_synth_1/runme.log
design_1_rst_100m_0_synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/design_1_rst_100m_0_synth_1/runme.log
design_1_processing_system7_0_0_synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/design_1_processing_system7_0_0_synth_1/runme.log
design_1_control_interconnect_imp_auto_pc_0_synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/design_1_control_interconnect_imp_auto_pc_0_synth_1/runme.log
design_1_control_interconnect_imp_xbar_0_synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/design_1_control_interconnect_imp_xbar_0_synth_1/runme.log
synth_1: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/synth_1/runme.log
[Sun Dec  6 16:10:11 2026] Launched impl_1...
Run output will be captured here: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/impl_1/runme.log
launch_runs: Time (s): cpu = 00:00:05 ; elapsed = 00:00:07 . Memory (MB): peak = 2029.301 ; gain = 64.031 ; free physical = 11127 ; free virtual = 24975
# wait_on_run impl_1
[Sun Dec  6 16:10:11 2026] Waiting for impl_1 to finish...

*** Running vivado
    with args -log design_1_wrapper.vdi -applog -m64 -product Vivado -messageDb vivado.pb -mode batch -source design_1_wrapper.tcl -notrace


****** Vivado v2024.2 (64-bit)
  **** SW Build 5239630 on Fri Nov 08 22:34:34 MST 2024
  **** IP Build 5239520 on Sun Nov 10 16:12:51 MST 2024
  **** SharedData Build 5239561 on Fri Nov 08 14:39:27 MST 2024
  **** Start of session at: Sun Dec  6 16:18:07 2026
    ** Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
    ** Copyright 2022-2024 Advanced Micro Devices, Inc. All Rights Reserved.

source design_1_wrapper.tcl -notrace
create_project: Time (s): cpu = 00:00:10 ; elapsed = 00:00:11 . Memory (MB): peak = 1494.895 ; gain = 62.848 ; free physical = 11300 ; free virtual = 24434
INFO: [IP_Flow 19-234] Refreshing IP repositories
INFO: [IP_Flow 19-1700] Loaded user IP repository '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/bnn.comp/hls/impl/ip'.
INFO: [IP_Flow 19-2313] Loaded Vivado IP repository '/software/common/Xilinx_Vitis/Vivado/2024.2/data/ip'.
Command: link_design -top design_1_wrapper -part xc7z020clg400-1
Design is defaulting to srcset: sources_1
Design is defaulting to constrset: constrs_1
INFO: [Device 21-403] Loading part xc7z020clg400-1
INFO: [Project 1-454] Reading design checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_bnn_0_0/design_1_bnn_0_0.dcp' for cell 'design_1_i/bnn_0'
INFO: [Project 1-454] Reading design checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_processing_system7_0_0/design_1_processing_system7_0_0.dcp' for cell 'design_1_i/processing_system7_0'
INFO: [Project 1-454] Reading design checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_rst_100m_0/design_1_rst_100m_0.dcp' for cell 'design_1_i/rst_100m'
INFO: [Project 1-454] Reading design checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_control_interconnect_imp_xbar_0/design_1_control_interconnect_imp_xbar_0.dcp' for cell 'design_1_i/control_interconnect/xbar'
INFO: [Project 1-454] Reading design checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_control_interconnect_imp_auto_pc_0/design_1_control_interconnect_imp_auto_pc_0.dcp' for cell 'design_1_i/control_interconnect/s00_couplers/auto_pc'
INFO: [Project 1-454] Reading design checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_xbar_0/design_1_memory_interconnect_imp_xbar_0.dcp' for cell 'design_1_i/memory_interconnect/xbar'
INFO: [Project 1-454] Reading design checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_pc_0/design_1_memory_interconnect_imp_auto_pc_0.dcp' for cell 'design_1_i/memory_interconnect/m00_couplers/auto_pc'
INFO: [Project 1-454] Reading design checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0.dcp' for cell 'design_1_i/memory_interconnect/s00_couplers/auto_us'
INFO: [Project 1-454] Reading design checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1.dcp' for cell 'design_1_i/memory_interconnect/s01_couplers/auto_us'
INFO: [Project 1-454] Reading design checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2.dcp' for cell 'design_1_i/memory_interconnect/s02_couplers/auto_us'
INFO: [Project 1-454] Reading design checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3.dcp' for cell 'design_1_i/memory_interconnect/s03_couplers/auto_us'
Netlist sorting complete. Time (s): cpu = 00:00:00.29 ; elapsed = 00:00:00.29 . Memory (MB): peak = 1785.449 ; gain = 0.000 ; free physical = 10835 ; free virtual = 23971
INFO: [Netlist 29-17] Analyzing 1263 Unisim elements for replacement
INFO: [Netlist 29-28] Unisim Transformation completed in 0 CPU seconds
INFO: [Project 1-479] Netlist was created with Vivado 2024.2
INFO: [Project 1-570] Preparing netlist for logic optimization
Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_processing_system7_0_0/design_1_processing_system7_0_0.xdc] for cell 'design_1_i/processing_system7_0/inst'
Finished Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_processing_system7_0_0/design_1_processing_system7_0_0.xdc] for cell 'design_1_i/processing_system7_0/inst'
Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_rst_100m_0/design_1_rst_100m_0_board.xdc] for cell 'design_1_i/rst_100m/U0'
Finished Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_rst_100m_0/design_1_rst_100m_0_board.xdc] for cell 'design_1_i/rst_100m/U0'
Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_rst_100m_0/design_1_rst_100m_0.xdc] for cell 'design_1_i/rst_100m/U0'
Finished Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_rst_100m_0/design_1_rst_100m_0.xdc] for cell 'design_1_i/rst_100m/U0'
Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc] for cell 'design_1_i/memory_interconnect/s00_couplers/auto_us/inst'
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:9]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:12]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:15]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:18]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:21]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:24]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:27]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:33]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:36]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:39]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:42]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:45]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-2' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:48]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-11' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:51]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-11' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc:54]
Finished Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_0/design_1_memory_interconnect_imp_auto_us_0_clocks.xdc] for cell 'design_1_i/memory_interconnect/s00_couplers/auto_us/inst'
Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc] for cell 'design_1_i/memory_interconnect/s01_couplers/auto_us/inst'
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:9]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:12]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:15]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:18]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:21]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:24]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:27]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:33]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:36]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:39]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:42]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:45]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-2' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:48]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-11' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:51]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-11' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc:54]
Finished Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_1/design_1_memory_interconnect_imp_auto_us_1_clocks.xdc] for cell 'design_1_i/memory_interconnect/s01_couplers/auto_us/inst'
Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc] for cell 'design_1_i/memory_interconnect/s02_couplers/auto_us/inst'
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:9]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:12]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:15]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:18]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:21]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:24]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:27]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:33]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:36]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:39]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:42]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:45]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-2' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:48]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-11' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:51]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-11' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc:54]
Finished Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_2/design_1_memory_interconnect_imp_auto_us_2_clocks.xdc] for cell 'design_1_i/memory_interconnect/s02_couplers/auto_us/inst'
Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc] for cell 'design_1_i/memory_interconnect/s03_couplers/auto_us/inst'
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:9]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:12]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:15]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:18]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:21]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:24]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:27]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:33]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-1' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:36]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:39]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:42]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-10' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:45]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-2' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:48]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-11' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:51]
WARNING: [Vivado_Tcl 4-921] Waiver ID 'CDC-11' -to list should not be empty. [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc:54]
Finished Parsing XDC File [/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.gen/sources_1/bd/design_1/ip/design_1_memory_interconnect_imp_auto_us_3/design_1_memory_interconnect_imp_auto_us_3_clocks.xdc] for cell 'design_1_i/memory_interconnect/s03_couplers/auto_us/inst'
INFO: [Project 1-1714] 3 XPM XDC files have been applied to the design.
INFO: [Opt 31-138] Pushed 0 inverter(s) to 0 load pin(s).
INFO: [Project 1-1687] 60 scoped IP constraints or related sub-commands were skipped due to synthesis logic optimizations usually triggered by constant connectivity or unconnected output pins. To review the skipped constraints and messages, run the command 'set_param netlist.IPMsgFiltering false' before opening the design.
Netlist sorting complete. Time (s): cpu = 00:00:00.01 ; elapsed = 00:00:00 . Memory (MB): peak = 2036.883 ; gain = 0.000 ; free physical = 10655 ; free virtual = 23792
INFO: [Project 1-111] Unisim Transformation Summary:
  A total of 163 instances were transformed.
  RAM16X1D => RAM32X1D (RAMD32(x2)): 160 instances
  RAM32M => RAM32M (RAMD32(x6), RAMS32(x2)): 2 instances
  RAM32X1D => RAM32X1D (RAMD32(x2)): 1 instance 

23 Infos, 60 Warnings, 0 Critical Warnings and 0 Errors encountered.
link_design completed successfully
link_design: Time (s): cpu = 00:00:17 ; elapsed = 00:00:20 . Memory (MB): peak = 2036.883 ; gain = 502.777 ; free physical = 10655 ; free virtual = 23792
Command: opt_design
Attempting to get a license for feature 'Implementation' and/or device 'xc7z020'
INFO: [Common 17-349] Got license for feature 'Implementation' and/or device 'xc7z020'
Running DRC as a precondition to command opt_design

Starting DRC Task
INFO: [DRC 23-27] Running DRC with 8 threads
INFO: [Project 1-461] DRC finished with 0 Errors
INFO: [Project 1-462] Please refer to the DRC report (report_drc) for more information.

Time (s): cpu = 00:00:03 ; elapsed = 00:00:01 . Memory (MB): peak = 2151.711 ; gain = 114.828 ; free physical = 10635 ; free virtual = 23772

Starting Cache Timing Information Task
INFO: [Timing 38-35] Done setting XDC timing constraints.
Ending Cache Timing Information Task | Checksum: 1d492ac43

Time (s): cpu = 00:00:11 ; elapsed = 00:00:10 . Memory (MB): peak = 2584.664 ; gain = 432.953 ; free physical = 10177 ; free virtual = 23314

Starting Logic Optimization Task

Phase 1 Initialization

Phase 1.1 Core Generation And Design Setup
Phase 1.1 Core Generation And Design Setup | Checksum: 1d492ac43

Time (s): cpu = 00:00:00.03 ; elapsed = 00:00:00.04 . Memory (MB): peak = 2921.555 ; gain = 0.000 ; free physical = 9947 ; free virtual = 23084

Phase 1.2 Setup Constraints And Sort Netlist
Phase 1.2 Setup Constraints And Sort Netlist | Checksum: 1d492ac43

Time (s): cpu = 00:00:00.06 ; elapsed = 00:00:00.07 . Memory (MB): peak = 2921.555 ; gain = 0.000 ; free physical = 9947 ; free virtual = 23084
Phase 1 Initialization | Checksum: 1d492ac43

Time (s): cpu = 00:00:00.07 ; elapsed = 00:00:00.08 . Memory (MB): peak = 2921.555 ; gain = 0.000 ; free physical = 9947 ; free virtual = 23084

Phase 2 Timer Update And Timing Data Collection

Phase 2.1 Timer Update
Phase 2.1 Timer Update | Checksum: 1d492ac43

Time (s): cpu = 00:00:02 ; elapsed = 00:00:00.5 . Memory (MB): peak = 2921.555 ; gain = 0.000 ; free physical = 9947 ; free virtual = 23084

Phase 2.2 Timing Data Collection
Phase 2.2 Timing Data Collection | Checksum: 1d492ac43

Time (s): cpu = 00:00:02 ; elapsed = 00:00:00.57 . Memory (MB): peak = 2921.555 ; gain = 0.000 ; free physical = 9947 ; free virtual = 23084
Phase 2 Timer Update And Timing Data Collection | Checksum: 1d492ac43

Time (s): cpu = 00:00:02 ; elapsed = 00:00:00.59 . Memory (MB): peak = 2921.555 ; gain = 0.000 ; free physical = 9947 ; free virtual = 23084

Phase 3 Retarget
INFO: [Opt 31-1851] Number of loadless carry chains removed were: 0
INFO: [Opt 31-1834] Total Chains To Be Transformed Were: 0 AND Number of Transformed insts Created are: 0
INFO: [Opt 31-1566] Pulled 11 inverters resulting in an inversion of 79 pins
INFO: [Opt 31-138] Pushed 1 inverter(s) to 4 load pin(s).
INFO: [Opt 31-49] Retargeted 0 cell(s).
Phase 3 Retarget | Checksum: 22387577e

Time (s): cpu = 00:00:02 ; elapsed = 00:00:01 . Memory (MB): peak = 2921.555 ; gain = 0.000 ; free physical = 9959 ; free virtual = 23096
Retarget | Checksum: 22387577e
INFO: [Opt 31-389] Phase Retarget created 39 cells and removed 84 cells
INFO: [Opt 31-1021] In phase Retarget, 27 netlist objects are constrained preventing optimization. Please run opt_design with -debug_log to get more detail. 

Phase 4 Constant propagation
INFO: [Opt 31-138] Pushed 8 inverter(s) to 23 load pin(s).
Phase 4 Constant propagation | Checksum: 1e097cd67

Time (s): cpu = 00:00:03 ; elapsed = 00:00:02 . Memory (MB): peak = 2921.555 ; gain = 0.000 ; free physical = 9964 ; free virtual = 23101
Constant propagation | Checksum: 1e097cd67
INFO: [Opt 31-389] Phase Constant propagation created 555 cells and removed 1548 cells
INFO: [Opt 31-1021] In phase Constant propagation, 27 netlist objects are constrained preventing optimization. Please run opt_design with -debug_log to get more detail. 

Phase 5 Sweep
INFO: [Constraints 18-11670] Building netlist checker database with flags, 0x8
Done building netlist checker database: Time (s): cpu = 00:00:00.01 ; elapsed = 00:00:00.01 . Memory (MB): peak = 2921.555 ; gain = 0.000 ; free physical = 9964 ; free virtual = 23101
INFO: [Constraints 18-11670] Building netlist checker database with flags, 0x8
Done building netlist checker database: Time (s): cpu = 00:00:00 ; elapsed = 00:00:00.01 . Memory (MB): peak = 2921.555 ; gain = 0.000 ; free physical = 9964 ; free virtual = 23101
Phase 5 Sweep | Checksum: 1822c6d42

Time (s): cpu = 00:00:04 ; elapsed = 00:00:03 . Memory (MB): peak = 2921.555 ; gain = 0.000 ; free physical = 9964 ; free virtual = 23101
Sweep | Checksum: 1822c6d42
INFO: [Opt 31-389] Phase Sweep created 0 cells and removed 329 cells
INFO: [Opt 31-1021] In phase Sweep, 96 netlist objects are constrained preventing optimization. Please run opt_design with -debug_log to get more detail. 

Phase 6 BUFG optimization
Phase 6 BUFG optimization | Checksum: 1822c6d42

Time (s): cpu = 00:00:05 ; elapsed = 00:00:03 . Memory (MB): peak = 2953.570 ; gain = 32.016 ; free physical = 9969 ; free virtual = 23105
BUFG optimization | Checksum: 1822c6d42
INFO: [Opt 31-662] Phase BUFG optimization created 0 cells of which 0 are BUFGs and removed 0 cells.

Phase 7 Shift Register Optimization
INFO: [Opt 31-1064] SRL Remap converted 0 SRLs to 0 registers and converted 0 registers of register chains to 0 SRLs
Phase 7 Shift Register Optimization | Checksum: 1822c6d42

Time (s): cpu = 00:00:05 ; elapsed = 00:00:03 . Memory (MB): peak = 2953.570 ; gain = 32.016 ; free physical = 9969 ; free virtual = 23105
Shift Register Optimization | Checksum: 1822c6d42
INFO: [Opt 31-389] Phase Shift Register Optimization created 0 cells and removed 0 cells

Phase 8 Post Processing Netlist
Phase 8 Post Processing Netlist | Checksum: 1986d9a6a

Time (s): cpu = 00:00:05 ; elapsed = 00:00:03 . Memory (MB): peak = 2953.570 ; gain = 32.016 ; free physical = 9979 ; free virtual = 23116
Post Processing Netlist | Checksum: 1986d9a6a
INFO: [Opt 31-389] Phase Post Processing Netlist created 0 cells and removed 0 cells
INFO: [Opt 31-1021] In phase Post Processing Netlist, 33 netlist objects are constrained preventing optimization. Please run opt_design with -debug_log to get more detail. 

Phase 9 Finalization

Phase 9.1 Finalizing Design Cores and Updating Shapes
Phase 9.1 Finalizing Design Cores and Updating Shapes | Checksum: cdbb57a4

Time (s): cpu = 00:00:05 ; elapsed = 00:00:04 . Memory (MB): peak = 2953.570 ; gain = 32.016 ; free physical = 9980 ; free virtual = 23117

Phase 9.2 Verifying Netlist Connectivity

Starting Connectivity Check Task

Time (s): cpu = 00:00:00.06 ; elapsed = 00:00:00.06 . Memory (MB): peak = 2953.570 ; gain = 0.000 ; free physical = 9986 ; free virtual = 23123
Phase 9.2 Verifying Netlist Connectivity | Checksum: cdbb57a4

Time (s): cpu = 00:00:05 ; elapsed = 00:00:04 . Memory (MB): peak = 2953.570 ; gain = 32.016 ; free physical = 9986 ; free virtual = 23123
Phase 9 Finalization | Checksum: cdbb57a4

Time (s): cpu = 00:00:06 ; elapsed = 00:00:04 . Memory (MB): peak = 2953.570 ; gain = 32.016 ; free physical = 9985 ; free virtual = 23122
Opt_design Change Summary
=========================


-------------------------------------------------------------------------------------------------------------------------
|  Phase                        |  #Cells created  |  #Cells Removed  |  #Constrained objects preventing optimizations  |
-------------------------------------------------------------------------------------------------------------------------
|  Retarget                     |              39  |              84  |                                             27  |
|  Constant propagation         |             555  |            1548  |                                             27  |
|  Sweep                        |               0  |             329  |                                             96  |
|  BUFG optimization            |               0  |               0  |                                              0  |
|  Shift Register Optimization  |               0  |               0  |                                              0  |
|  Post Processing Netlist      |               0  |               0  |                                             33  |
-------------------------------------------------------------------------------------------------------------------------


Ending Logic Optimization Task | Checksum: cdbb57a4

Time (s): cpu = 00:00:06 ; elapsed = 00:00:04 . Memory (MB): peak = 2953.570 ; gain = 32.016 ; free physical = 9985 ; free virtual = 23122

Starting Power Optimization Task
INFO: [Pwropt 34-132] Skipping clock gating for clocks with a period < 2.00 ns.
INFO: [Pwropt 34-9] Applying IDT optimizations ...
INFO: [Pwropt 34-10] Applying ODC optimizations ...
INFO: [Timing 38-35] Done setting XDC timing constraints.
Running Vector-less Activity Propagation...

Finished Running Vector-less Activity Propagation


Starting PowerOpt Patch Enables Task
INFO: [Pwropt 34-162] WRITE_MODE attribute of 0 BRAM(s) out of a total of 5 has been updated to save power. Run report_power_opt to get a complete listing of the BRAMs updated.
INFO: [Pwropt 34-201] Structural ODC has moved 0 WE to EN ports
Number of BRAM Ports augmented: 6 newly gated: 2 Total Ports: 10
Ending PowerOpt Patch Enables Task | Checksum: 1c23cf28c

Time (s): cpu = 00:00:00.17 ; elapsed = 00:00:00.12 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9831 ; free virtual = 22969
Ending Power Optimization Task | Checksum: 1c23cf28c

Time (s): cpu = 00:00:09 ; elapsed = 00:00:04 . Memory (MB): peak = 3220.562 ; gain = 266.992 ; free physical = 9831 ; free virtual = 22969

Starting Final Cleanup Task
Ending Final Cleanup Task | Checksum: 1c23cf28c

Time (s): cpu = 00:00:00.02 ; elapsed = 00:00:00.01 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9831 ; free virtual = 22969

Starting Netlist Obfuscation Task
Netlist sorting complete. Time (s): cpu = 00:00:00.03 ; elapsed = 00:00:00.03 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9831 ; free virtual = 22969
Ending Netlist Obfuscation Task | Checksum: 149ed6673

Time (s): cpu = 00:00:00.04 ; elapsed = 00:00:00.04 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9831 ; free virtual = 22969
INFO: [Common 17-83] Releasing license: Implementation
54 Infos, 60 Warnings, 0 Critical Warnings and 0 Errors encountered.
opt_design completed successfully
opt_design: Time (s): cpu = 00:00:32 ; elapsed = 00:00:23 . Memory (MB): peak = 3220.562 ; gain = 1183.680 ; free physical = 9831 ; free virtual = 22969
INFO: [Vivado 12-24828] Executing command : report_drc -file design_1_wrapper_drc_opted.rpt -pb design_1_wrapper_drc_opted.pb -rpx design_1_wrapper_drc_opted.rpx
Command: report_drc -file design_1_wrapper_drc_opted.rpt -pb design_1_wrapper_drc_opted.pb -rpx design_1_wrapper_drc_opted.rpx
INFO: [IP_Flow 19-1839] IP Catalog is up to date.
INFO: [DRC 23-27] Running DRC with 8 threads
INFO: [Vivado_Tcl 2-168] The results of DRC are in file /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/impl_1/design_1_wrapper_drc_opted.rpt.
report_drc completed successfully
INFO: [Timing 38-480] Writing timing data to binary archive.
Wrote PlaceDB: Time (s): cpu = 00:00:00.18 ; elapsed = 00:00:00.04 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9807 ; free virtual = 22949
Wrote PulsedLatchDB: Time (s): cpu = 00:00:00.01 ; elapsed = 00:00:00 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9807 ; free virtual = 22949
Writing XDEF routing.
Write ShapeDB Complete: Time (s): cpu = 00:00:00.4 ; elapsed = 00:00:00.1 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9807 ; free virtual = 22950
Writing XDEF routing logical nets.
Writing XDEF routing special nets.
Wrote RouteStorage: Time (s): cpu = 00:00:00.44 ; elapsed = 00:00:00.12 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9805 ; free virtual = 22949
Wrote Netlist Cache: Time (s): cpu = 00:00:00.01 ; elapsed = 00:00:00 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9805 ; free virtual = 22949
Wrote Device Cache: Time (s): cpu = 00:00:00.14 ; elapsed = 00:00:00.04 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9804 ; free virtual = 22949
Write Physdb Complete: Time (s): cpu = 00:00:00.84 ; elapsed = 00:00:00.23 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9804 ; free virtual = 22949
INFO: [Common 17-1381] The checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/impl_1/design_1_wrapper_opt.dcp' has been generated.
Command: place_design
Attempting to get a license for feature 'Implementation' and/or device 'xc7z020'
INFO: [Common 17-349] Got license for feature 'Implementation' and/or device 'xc7z020'
INFO: [Common 17-83] Releasing license: Implementation
INFO: [DRC 23-27] Running DRC with 8 threads
INFO: [Vivado_Tcl 4-198] DRC finished with 0 Errors
INFO: [Vivado_Tcl 4-199] Please refer to the DRC report (report_drc) for more information.
Running DRC as a precondition to command place_design
INFO: [DRC 23-27] Running DRC with 8 threads
INFO: [Vivado_Tcl 4-198] DRC finished with 0 Errors
INFO: [Vivado_Tcl 4-199] Please refer to the DRC report (report_drc) for more information.
INFO: [Place 30-611] Multithreading enabled for place_design using a maximum of 8 CPUs

Starting Placer Task

Phase 1 Placer Initialization

Phase 1.1 Placer Initialization Netlist Sorting
Netlist sorting complete. Time (s): cpu = 00:00:00.01 ; elapsed = 00:00:00 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9775 ; free virtual = 22919
Phase 1.1 Placer Initialization Netlist Sorting | Checksum: e8b520f4

Time (s): cpu = 00:00:00.02 ; elapsed = 00:00:00.02 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9775 ; free virtual = 22919
Netlist sorting complete. Time (s): cpu = 00:00:00 ; elapsed = 00:00:00 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9775 ; free virtual = 22919

Phase 1.2 IO Placement/ Clock Placement/ Build Placer Device
INFO: [Timing 38-35] Done setting XDC timing constraints.
Phase 1.2 IO Placement/ Clock Placement/ Build Placer Device | Checksum: f57284eb

Time (s): cpu = 00:00:05 ; elapsed = 00:00:03 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9784 ; free virtual = 22929

Phase 1.3 Build Placer Netlist Model
Phase 1.3 Build Placer Netlist Model | Checksum: 13c22567d

Time (s): cpu = 00:00:16 ; elapsed = 00:00:08 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9782 ; free virtual = 22928

Phase 1.4 Constrain Clocks/Macros
Phase 1.4 Constrain Clocks/Macros | Checksum: 13c22567d

Time (s): cpu = 00:00:16 ; elapsed = 00:00:08 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9782 ; free virtual = 22927
Phase 1 Placer Initialization | Checksum: 13c22567d

Time (s): cpu = 00:00:17 ; elapsed = 00:00:08 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9782 ; free virtual = 22928

Phase 2 Global Placement

Phase 2.1 Floorplanning
Phase 2.1 Floorplanning | Checksum: e1293c2e

Time (s): cpu = 00:00:22 ; elapsed = 00:00:10 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9768 ; free virtual = 22915

Phase 2.2 Update Timing before SLR Path Opt
Phase 2.2 Update Timing before SLR Path Opt | Checksum: f26c30bc

Time (s): cpu = 00:00:26 ; elapsed = 00:00:11 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9771 ; free virtual = 22917

Phase 2.3 Post-Processing in Floorplanning
Phase 2.3 Post-Processing in Floorplanning | Checksum: f26c30bc

Time (s): cpu = 00:00:26 ; elapsed = 00:00:11 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9772 ; free virtual = 22918

Phase 2.4 Global Place Phase1
Phase 2.4 Global Place Phase1 | Checksum: 17145d876

Time (s): cpu = 00:01:06 ; elapsed = 00:00:25 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9864 ; free virtual = 22920

Phase 2.5 Global Place Phase2

Phase 2.5.1 UpdateTiming Before Physical Synthesis
Phase 2.5.1 UpdateTiming Before Physical Synthesis | Checksum: 18f440d18

Time (s): cpu = 00:01:10 ; elapsed = 00:00:26 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9874 ; free virtual = 22929

Phase 2.5.2 Physical Synthesis In Placer
INFO: [Physopt 32-1035] Found 4 LUTNM shape to break, 677 LUT instances to create LUTNM shape
INFO: [Physopt 32-1044] Break lutnm for timing: one critical 2, two critical 2, total 4, new lutff created 0
INFO: [Physopt 32-1138] End 1 Pass. Optimized 282 nets or LUTs. Breaked 4 LUTs, combined 278 existing LUTs and moved 0 existing LUT
INFO: [Physopt 32-65] No nets found for high-fanout optimization.
INFO: [Physopt 32-232] Optimized 0 net. Created 0 new instance.
INFO: [Physopt 32-775] End 1 Pass. Optimized 0 net or cell. Created 0 new cell, deleted 0 existing cell and moved 0 existing cell
INFO: [Physopt 32-456] No candidate cells for DSP register optimization found in the design.
INFO: [Physopt 32-775] End 2 Pass. Optimized 0 net or cell. Created 0 new cell, deleted 0 existing cell and moved 0 existing cell
INFO: [Physopt 32-1123] No candidate cells found for Shift Register to Pipeline optimization
INFO: [Physopt 32-775] End 2 Pass. Optimized 0 net or cell. Created 0 new cell, deleted 0 existing cell and moved 0 existing cell
INFO: [Physopt 32-1401] No candidate cells found for Shift Register optimization.
INFO: [Physopt 32-677] No candidate cells for Shift Register optimization found in the design
INFO: [Physopt 32-775] End 1 Pass. Optimized 0 net or cell. Created 0 new cell, deleted 0 existing cell and moved 0 existing cell
INFO: [Physopt 32-526] No candidate cells for BRAM register optimization found in the design
INFO: [Physopt 32-775] End 1 Pass. Optimized 0 net or cell. Created 0 new cell, deleted 0 existing cell and moved 0 existing cell
INFO: [Physopt 32-846] No candidate cells for URAM register optimization found in the design
INFO: [Physopt 32-775] End 1 Pass. Optimized 0 net or cell. Created 0 new cell, deleted 0 existing cell and moved 0 existing cell
INFO: [Physopt 32-846] No candidate cells for URAM register optimization found in the design
INFO: [Physopt 32-775] End 1 Pass. Optimized 0 net or cell. Created 0 new cell, deleted 0 existing cell and moved 0 existing cell
INFO: [Physopt 32-949] No candidate nets found for dynamic/static region interface net replication
INFO: [Physopt 32-775] End 1 Pass. Optimized 0 net or cell. Created 0 new cell, deleted 0 existing cell and moved 0 existing cell
Netlist sorting complete. Time (s): cpu = 00:00:00 ; elapsed = 00:00:00 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9988 ; free virtual = 23043

Summary of Physical Synthesis Optimizations
============================================


-----------------------------------------------------------------------------------------------------------------------------------------------------------
|  Optimization                                     |  Added Cells  |  Removed Cells  |  Optimized Cells/Nets  |  Dont Touch  |  Iterations  |  Elapsed   |
-----------------------------------------------------------------------------------------------------------------------------------------------------------
|  LUT Combining                                    |            4  |            278  |                   282  |           0  |           1  |  00:00:01  |
|  Retime                                           |            0  |              0  |                     0  |           0  |           1  |  00:00:00  |
|  Very High Fanout                                 |            0  |              0  |                     0  |           0  |           1  |  00:00:00  |
|  DSP Register                                     |            0  |              0  |                     0  |           0  |           1  |  00:00:00  |
|  Shift Register to Pipeline                       |            0  |              0  |                     0  |           0  |           1  |  00:00:00  |
|  Shift Register                                   |            0  |              0  |                     0  |           0  |           1  |  00:00:00  |
|  BRAM Register                                    |            0  |              0  |                     0  |           0  |           1  |  00:00:00  |
|  URAM Register                                    |            0  |              0  |                     0  |           0  |           1  |  00:00:00  |
|  Dynamic/Static Region Interface Net Replication  |            0  |              0  |                     0  |           0  |           1  |  00:00:00  |
|  Total                                            |            4  |            278  |                   282  |           0  |           9  |  00:00:01  |
-----------------------------------------------------------------------------------------------------------------------------------------------------------


Phase 2.5.2 Physical Synthesis In Placer | Checksum: 107abb94b

Time (s): cpu = 00:01:17 ; elapsed = 00:00:30 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9998 ; free virtual = 23054
Phase 2.5 Global Place Phase2 | Checksum: 17fe159f0

Time (s): cpu = 00:01:19 ; elapsed = 00:00:31 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10008 ; free virtual = 23064
Phase 2 Global Placement | Checksum: 17fe159f0

Time (s): cpu = 00:01:19 ; elapsed = 00:00:31 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10008 ; free virtual = 23064

Phase 3 Detail Placement

Phase 3.1 Commit Multi Column Macros
Phase 3.1 Commit Multi Column Macros | Checksum: 14b290b36

Time (s): cpu = 00:01:24 ; elapsed = 00:00:32 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10010 ; free virtual = 23065

Phase 3.2 Commit Most Macros & LUTRAMs
Phase 3.2 Commit Most Macros & LUTRAMs | Checksum: 17096104f

Time (s): cpu = 00:01:32 ; elapsed = 00:00:35 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10016 ; free virtual = 23072

Phase 3.3 Area Swap Optimization
Phase 3.3 Area Swap Optimization | Checksum: 19e661f38

Time (s): cpu = 00:01:33 ; elapsed = 00:00:35 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10016 ; free virtual = 23072

Phase 3.4 Pipeline Register Optimization
Phase 3.4 Pipeline Register Optimization | Checksum: 12bc8c374

Time (s): cpu = 00:01:33 ; elapsed = 00:00:35 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10016 ; free virtual = 23072

Phase 3.5 Fast Optimization
Phase 3.5 Fast Optimization | Checksum: 1dc6043aa

Time (s): cpu = 00:01:44 ; elapsed = 00:00:38 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10016 ; free virtual = 23072

Phase 3.6 Small Shape Detail Placement
Phase 3.6 Small Shape Detail Placement | Checksum: 1f6de7057

Time (s): cpu = 00:01:51 ; elapsed = 00:00:46 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10017 ; free virtual = 23073

Phase 3.7 Re-assign LUT pins
Phase 3.7 Re-assign LUT pins | Checksum: 1c1adc693

Time (s): cpu = 00:01:53 ; elapsed = 00:00:47 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10017 ; free virtual = 23073

Phase 3.8 Pipeline Register Optimization
Phase 3.8 Pipeline Register Optimization | Checksum: 1c2d4d9d2

Time (s): cpu = 00:01:53 ; elapsed = 00:00:47 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10017 ; free virtual = 23073
Phase 3 Detail Placement | Checksum: 1c2d4d9d2

Time (s): cpu = 00:01:53 ; elapsed = 00:00:47 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10017 ; free virtual = 23073

Phase 4 Post Placement Optimization and Clean-Up

Phase 4.1 Post Commit Optimization
INFO: [Timing 38-35] Done setting XDC timing constraints.

Phase 4.1.1 Post Placement Optimization
Post Placement Optimization Initialization | Checksum: 27dd983e3

Phase 4.1.1.1 BUFG Insertion

Starting Physical Synthesis Task

Phase 1 Physical Synthesis Initialization
INFO: [Physopt 32-721] Multithreading enabled for phys_opt_design using a maximum of 8 CPUs
INFO: [Physopt 32-619] Estimated Timing Summary | WNS=-0.950 | TNS=-30.635 |
Phase 1 Physical Synthesis Initialization | Checksum: 224184eb3

Time (s): cpu = 00:00:03 ; elapsed = 00:00:01 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10018 ; free virtual = 23073
INFO: [Place 46-33] Processed net design_1_i/bnn_0/inst/layer1_mem_m_axi_U/bus_write/wreq_burst_conv/rs_req/SR[0], BUFG insertion was skipped due to placement/routing conflicts.
INFO: [Place 46-33] Processed net design_1_i/bnn_0/inst/layer1_stage_U0/grp_layer1_stage_Pipeline_VITIS_LOOP_11_1_fu_164/ap_enable_reg_pp0_iter10, BUFG insertion was skipped due to placement/routing conflicts.
INFO: [Place 46-56] BUFG insertion identified 2 candidate nets. Inserted BUFG: 0, Replicated BUFG Driver: 0, Skipped due to Placement/Routing Conflicts: 2, Skipped due to Timing Degradation: 0, Skipped due to netlist editing failed: 0.
Ending Physical Synthesis Task | Checksum: 1e0ed85f6

Time (s): cpu = 00:00:04 ; elapsed = 00:00:02 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10018 ; free virtual = 23073
Phase 4.1.1.1 BUFG Insertion | Checksum: 27dd983e3

Time (s): cpu = 00:02:11 ; elapsed = 00:00:53 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10018 ; free virtual = 23073

Phase 4.1.1.2 Post Placement Timing Optimization
INFO: [Place 30-746] Post Placement Timing Summary WNS=0.522. For the most accurate timing information please run report_timing.
Phase 4.1.1.2 Post Placement Timing Optimization | Checksum: 1b319d273

Time (s): cpu = 00:02:13 ; elapsed = 00:00:55 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10014 ; free virtual = 23070

Time (s): cpu = 00:02:13 ; elapsed = 00:00:55 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10014 ; free virtual = 23070
Phase 4.1 Post Commit Optimization | Checksum: 1b319d273

Time (s): cpu = 00:02:14 ; elapsed = 00:00:56 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10014 ; free virtual = 23070

Phase 4.2 Post Placement Cleanup
Phase 4.2 Post Placement Cleanup | Checksum: 1b319d273

Time (s): cpu = 00:02:14 ; elapsed = 00:00:56 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10014 ; free virtual = 23070

Phase 4.3 Placer Reporting

Phase 4.3.1 Print Estimated Congestion
INFO: [Place 30-612] Post-Placement Estimated Congestion 
 ____________________________________________________
|           | Global Congestion | Short Congestion  |
| Direction | Region Size       | Region Size       |
|___________|___________________|___________________|
|      North|                1x1|                1x1|
|___________|___________________|___________________|
|      South|                1x1|                2x2|
|___________|___________________|___________________|
|       East|                1x1|                1x1|
|___________|___________________|___________________|
|       West|                1x1|                1x1|
|___________|___________________|___________________|

Phase 4.3.1 Print Estimated Congestion | Checksum: 1b319d273

Time (s): cpu = 00:02:14 ; elapsed = 00:00:56 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10014 ; free virtual = 23070
Phase 4.3 Placer Reporting | Checksum: 1b319d273

Time (s): cpu = 00:02:15 ; elapsed = 00:00:56 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10014 ; free virtual = 23070

Phase 4.4 Final Placement Cleanup
Netlist sorting complete. Time (s): cpu = 00:00:00.01 ; elapsed = 00:00:00.01 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10014 ; free virtual = 23070

Time (s): cpu = 00:02:15 ; elapsed = 00:00:56 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10014 ; free virtual = 23070
Phase 4 Post Placement Optimization and Clean-Up | Checksum: 15c3c85a2

Time (s): cpu = 00:02:15 ; elapsed = 00:00:56 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10014 ; free virtual = 23070
Ending Placer Task | Checksum: 1241443b5

Time (s): cpu = 00:02:15 ; elapsed = 00:00:56 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10014 ; free virtual = 23070
99 Infos, 60 Warnings, 0 Critical Warnings and 0 Errors encountered.
place_design completed successfully
place_design: Time (s): cpu = 00:02:22 ; elapsed = 00:00:58 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10014 ; free virtual = 23070
INFO: [Vivado 12-24838] Running report commands "report_control_sets, report_io, report_utilization" in parallel.
Running report generation with 3 threads.
INFO: [Vivado 12-24828] Executing command : report_control_sets -verbose -file design_1_wrapper_control_sets_placed.rpt
report_control_sets: Time (s): cpu = 00:00:00.54 ; elapsed = 00:00:00.38 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10008 ; free virtual = 23064
INFO: [Vivado 12-24828] Executing command : report_io -file design_1_wrapper_io_placed.rpt
report_io: Time (s): cpu = 00:00:00.49 ; elapsed = 00:00:00.39 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10013 ; free virtual = 23069
INFO: [Vivado 12-24828] Executing command : report_utilization -file design_1_wrapper_utilization_placed.rpt -pb design_1_wrapper_utilization_placed.pb
INFO: [Timing 38-480] Writing timing data to binary archive.
Write ShapeDB Complete: Time (s): cpu = 00:00:00.54 ; elapsed = 00:00:00.14 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10006 ; free virtual = 23069
Wrote PlaceDB: Time (s): cpu = 00:00:05 ; elapsed = 00:00:03 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9976 ; free virtual = 23057
Wrote PulsedLatchDB: Time (s): cpu = 00:00:00 ; elapsed = 00:00:00 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9976 ; free virtual = 23057
Writing XDEF routing.
Writing XDEF routing logical nets.
Writing XDEF routing special nets.
Wrote RouteStorage: Time (s): cpu = 00:00:00.06 ; elapsed = 00:00:00.07 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9976 ; free virtual = 23057
Wrote Netlist Cache: Time (s): cpu = 00:00:00.03 ; elapsed = 00:00:00.12 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9968 ; free virtual = 23050
Wrote Device Cache: Time (s): cpu = 00:00:00.01 ; elapsed = 00:00:00.03 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9967 ; free virtual = 23051
Write Physdb Complete: Time (s): cpu = 00:00:05 ; elapsed = 00:00:03 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9967 ; free virtual = 23051
INFO: [Common 17-1381] The checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/impl_1/design_1_wrapper_placed.dcp' has been generated.
Command: phys_opt_design
Attempting to get a license for feature 'Implementation' and/or device 'xc7z020'
INFO: [Common 17-349] Got license for feature 'Implementation' and/or device 'xc7z020'

Starting Initial Update Timing Task

Time (s): cpu = 00:00:10 ; elapsed = 00:00:03 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 10001 ; free virtual = 23064
INFO: [Vivado_Tcl 4-2279] Estimated Timing Summary | WNS= 0.522 | TNS= 0.000 | 
INFO: [Vivado_Tcl 4-383] Design worst setup slack (WNS) is greater than or equal to 0.000 ns. All physical synthesis setup optimizations will be skipped.
INFO: [Vivado_Tcl 4-232] No setup violation found. The netlist was not modified.
INFO: [Common 17-83] Releasing license: Implementation
110 Infos, 60 Warnings, 0 Critical Warnings and 0 Errors encountered.
phys_opt_design completed successfully
INFO: [Timing 38-480] Writing timing data to binary archive.
Write ShapeDB Complete: Time (s): cpu = 00:00:00.65 ; elapsed = 00:00:00.17 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9999 ; free virtual = 23069
Wrote PlaceDB: Time (s): cpu = 00:00:04 ; elapsed = 00:00:02 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9982 ; free virtual = 23070
Wrote PulsedLatchDB: Time (s): cpu = 00:00:00 ; elapsed = 00:00:00 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9982 ; free virtual = 23070
Writing XDEF routing.
Writing XDEF routing logical nets.
Writing XDEF routing special nets.
Wrote RouteStorage: Time (s): cpu = 00:00:00.07 ; elapsed = 00:00:00.08 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9982 ; free virtual = 23070
Wrote Netlist Cache: Time (s): cpu = 00:00:00.05 ; elapsed = 00:00:00.14 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9980 ; free virtual = 23069
Wrote Device Cache: Time (s): cpu = 00:00:00.01 ; elapsed = 00:00:00.01 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9978 ; free virtual = 23068
Write Physdb Complete: Time (s): cpu = 00:00:04 ; elapsed = 00:00:03 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9978 ; free virtual = 23068
INFO: [Common 17-1381] The checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/impl_1/design_1_wrapper_physopt.dcp' has been generated.
Command: route_design
Attempting to get a license for feature 'Implementation' and/or device 'xc7z020'
INFO: [Common 17-349] Got license for feature 'Implementation' and/or device 'xc7z020'


Starting Routing Task
INFO: [Route 35-254] Multithreading enabled for route_design using a maximum of 8 CPUs

Phase 1 Build RT Design
Checksum: PlaceDB: a03c57ce ConstDB: 0 ShapeSum: 6dde78f7 RouteDB: 15f972f0
Post Restoration Checksum: NetGraph: bef86c0 | NumContArr: b0d081c4 | Constraints: c2a8fa9d | Timing: c2a8fa9d
Phase 1 Build RT Design | Checksum: 24211fdbe

Time (s): cpu = 00:00:44 ; elapsed = 00:00:30 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9909 ; free virtual = 22979

Phase 2 Router Initialization

Phase 2.1 Fix Topology Constraints
Phase 2.1 Fix Topology Constraints | Checksum: 24211fdbe

Time (s): cpu = 00:00:44 ; elapsed = 00:00:30 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9909 ; free virtual = 22979

Phase 2.2 Pre Route Cleanup
Phase 2.2 Pre Route Cleanup | Checksum: 24211fdbe

Time (s): cpu = 00:00:45 ; elapsed = 00:00:30 . Memory (MB): peak = 3220.562 ; gain = 0.000 ; free physical = 9909 ; free virtual = 22979
 Number of Nodes with overlaps = 0

Phase 2.3 Update Timing
Phase 2.3 Update Timing | Checksum: 2327f4257

Time (s): cpu = 00:01:03 ; elapsed = 00:00:36 . Memory (MB): peak = 3230.512 ; gain = 9.949 ; free physical = 9871 ; free virtual = 22940
INFO: [Route 35-416] Intermediate Timing Summary | WNS=0.848  | TNS=0.000  | WHS=-0.239 | THS=-207.445|


Router Utilization Summary
  Global Vertical Routing Utilization    = 0 %
  Global Horizontal Routing Utilization  = 0 %
  Routable Net Status*
  *Does not include unroutable nets such as driverless and loadless.
  Run report_route_status for detailed report.
  Number of Failed Nets               = 15698
    (Failed Nets is the sum of unrouted and partially routed nets)
  Number of Unrouted Nets             = 15698
  Number of Partially Routed Nets     = 0
  Number of Node Overlaps             = 0

Phase 2 Router Initialization | Checksum: 2ef03b0be

Time (s): cpu = 00:01:09 ; elapsed = 00:00:37 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9866 ; free virtual = 22935

Phase 3 Global Routing
Phase 3 Global Routing | Checksum: 2ef03b0be

Time (s): cpu = 00:01:09 ; elapsed = 00:00:37 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9866 ; free virtual = 22935

Phase 4 Initial Routing

Phase 4.1 Initial Net Routing Pass
Phase 4.1 Initial Net Routing Pass | Checksum: 22f46444d

Time (s): cpu = 00:01:17 ; elapsed = 00:00:39 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9866 ; free virtual = 22935
Phase 4 Initial Routing | Checksum: 22f46444d

Time (s): cpu = 00:01:17 ; elapsed = 00:00:39 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9866 ; free virtual = 22935

Phase 5 Rip-up And Reroute

Phase 5.1 Global Iteration 0
 Number of Nodes with overlaps = 1441
 Number of Nodes with overlaps = 74
 Number of Nodes with overlaps = 21
 Number of Nodes with overlaps = 7
 Number of Nodes with overlaps = 2
 Number of Nodes with overlaps = 3
 Number of Nodes with overlaps = 0
INFO: [Route 35-416] Intermediate Timing Summary | WNS=0.751  | TNS=0.000  | WHS=N/A    | THS=N/A    |

Phase 5.1 Global Iteration 0 | Checksum: 33a0dac6a

Time (s): cpu = 00:01:37 ; elapsed = 00:00:50 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9863 ; free virtual = 22933

Phase 5.2 Global Iteration 1
 Number of Nodes with overlaps = 11
 Number of Nodes with overlaps = 2
 Number of Nodes with overlaps = 0
INFO: [Route 35-416] Intermediate Timing Summary | WNS=0.751  | TNS=0.000  | WHS=N/A    | THS=N/A    |

Phase 5.2 Global Iteration 1 | Checksum: 1b2b32d85

Time (s): cpu = 00:01:39 ; elapsed = 00:00:51 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9863 ; free virtual = 22933
Phase 5 Rip-up And Reroute | Checksum: 1b2b32d85

Time (s): cpu = 00:01:39 ; elapsed = 00:00:51 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9863 ; free virtual = 22933

Phase 6 Delay and Skew Optimization

Phase 6.1 Delay CleanUp

Phase 6.1.1 Update Timing
Phase 6.1.1 Update Timing | Checksum: f86f1339

Time (s): cpu = 00:01:43 ; elapsed = 00:00:53 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934
INFO: [Route 35-416] Intermediate Timing Summary | WNS=0.866  | TNS=0.000  | WHS=N/A    | THS=N/A    |

Phase 6.1 Delay CleanUp | Checksum: f86f1339

Time (s): cpu = 00:01:43 ; elapsed = 00:00:53 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934

Phase 6.2 Clock Skew Optimization
Phase 6.2 Clock Skew Optimization | Checksum: f86f1339

Time (s): cpu = 00:01:43 ; elapsed = 00:00:53 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934
Phase 6 Delay and Skew Optimization | Checksum: f86f1339

Time (s): cpu = 00:01:43 ; elapsed = 00:00:53 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934

Phase 7 Post Hold Fix

Phase 7.1 Hold Fix Iter
INFO: [Route 35-416] Intermediate Timing Summary | WNS=0.866  | TNS=0.000  | WHS=0.013  | THS=0.000  |

Phase 7.1 Hold Fix Iter | Checksum: 103fa9565

Time (s): cpu = 00:01:48 ; elapsed = 00:00:54 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934
Phase 7 Post Hold Fix | Checksum: 103fa9565

Time (s): cpu = 00:01:48 ; elapsed = 00:00:54 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934

Phase 8 Route finalize

Router Utilization Summary
  Global Vertical Routing Utilization    = 2.63835 %
  Global Horizontal Routing Utilization  = 3.21915 %
  Routable Net Status*
  *Does not include unroutable nets such as driverless and loadless.
  Run report_route_status for detailed report.
  Number of Failed Nets               = 0
    (Failed Nets is the sum of unrouted and partially routed nets)
  Number of Unrouted Nets             = 0
  Number of Partially Routed Nets     = 0
  Number of Node Overlaps             = 0

Phase 8 Route finalize | Checksum: 103fa9565

Time (s): cpu = 00:01:48 ; elapsed = 00:00:54 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934

Phase 9 Verifying routed nets

 Verification completed successfully
Phase 9 Verifying routed nets | Checksum: 103fa9565

Time (s): cpu = 00:01:48 ; elapsed = 00:00:54 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934

Phase 10 Depositing Routes
Phase 10 Depositing Routes | Checksum: 1040cfc8e

Time (s): cpu = 00:01:51 ; elapsed = 00:00:56 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934

Phase 11 Post Process Routing
Phase 11 Post Process Routing | Checksum: 1040cfc8e

Time (s): cpu = 00:01:51 ; elapsed = 00:00:56 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934

Phase 12 Post Router Timing
INFO: [Route 35-57] Estimated Timing Summary | WNS=0.866  | TNS=0.000  | WHS=0.013  | THS=0.000  |

INFO: [Route 35-327] The final timing numbers are based on the router estimated timing analysis. For a complete and accurate timing signoff, please run report_timing_summary.
Phase 12 Post Router Timing | Checksum: 1040cfc8e

Time (s): cpu = 00:01:51 ; elapsed = 00:00:56 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934
Total Elapsed time in route_design: 55.74 secs

Phase 13 Post-Route Event Processing
Phase 13 Post-Route Event Processing | Checksum: 14be2cd6f

Time (s): cpu = 00:01:52 ; elapsed = 00:00:56 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934
INFO: [Route 35-16] Router Completed Successfully
Ending Routing Task | Checksum: 14be2cd6f

Time (s): cpu = 00:01:52 ; elapsed = 00:00:56 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934

Routing Is Done.
INFO: [Common 17-83] Releasing license: Implementation
123 Infos, 60 Warnings, 0 Critical Warnings and 0 Errors encountered.
route_design completed successfully
route_design: Time (s): cpu = 00:01:53 ; elapsed = 00:00:56 . Memory (MB): peak = 3232.082 ; gain = 11.520 ; free physical = 9864 ; free virtual = 22934
INFO: [Vivado 12-24828] Executing command : report_drc -file design_1_wrapper_drc_routed.rpt -pb design_1_wrapper_drc_routed.pb -rpx design_1_wrapper_drc_routed.rpx
Command: report_drc -file design_1_wrapper_drc_routed.rpt -pb design_1_wrapper_drc_routed.pb -rpx design_1_wrapper_drc_routed.rpx
INFO: [IP_Flow 19-1839] IP Catalog is up to date.
INFO: [DRC 23-27] Running DRC with 8 threads
INFO: [Vivado_Tcl 2-168] The results of DRC are in file /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/impl_1/design_1_wrapper_drc_routed.rpt.
report_drc completed successfully
INFO: [Vivado 12-24828] Executing command : report_methodology -file design_1_wrapper_methodology_drc_routed.rpt -pb design_1_wrapper_methodology_drc_routed.pb -rpx design_1_wrapper_methodology_drc_routed.rpx
Command: report_methodology -file design_1_wrapper_methodology_drc_routed.rpt -pb design_1_wrapper_methodology_drc_routed.pb -rpx design_1_wrapper_methodology_drc_routed.rpx
INFO: [Timing 38-35] Done setting XDC timing constraints.
INFO: [DRC 23-133] Running Methodology with 8 threads
INFO: [Vivado_Tcl 2-1520] The results of Report Methodology are in file /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/impl_1/design_1_wrapper_methodology_drc_routed.rpt.
report_methodology completed successfully
report_methodology: Time (s): cpu = 00:00:37 ; elapsed = 00:00:09 . Memory (MB): peak = 3328.652 ; gain = 17.844 ; free physical = 9798 ; free virtual = 22868
INFO: [Vivado 12-24828] Executing command : report_timing_summary -max_paths 10 -report_unconstrained -file design_1_wrapper_timing_summary_routed.rpt -pb design_1_wrapper_timing_summary_routed.pb -rpx design_1_wrapper_timing_summary_routed.rpx -warn_on_violation 
INFO: [Timing 38-35] Done setting XDC timing constraints.
INFO: [Timing 38-91] UpdateTimingParams: Speed grade: -1, Delay Type: min_max.
INFO: [Timing 38-191] Multithreading enabled for timing update using a maximum of 8 CPUs
INFO: [Vivado 12-24838] Running report commands "report_bus_skew, report_incremental_reuse, report_route_status" in parallel.
Running report generation with 3 threads.
INFO: [Vivado 12-24828] Executing command : report_incremental_reuse -file design_1_wrapper_incremental_reuse_routed.rpt
INFO: [Vivado_Tcl 4-1062] Incremental flow is disabled. No incremental reuse Info to report.
INFO: [Vivado 12-24828] Executing command : report_bus_skew -warn_on_violation -file design_1_wrapper_bus_skew_routed.rpt -pb design_1_wrapper_bus_skew_routed.pb -rpx design_1_wrapper_bus_skew_routed.rpx
INFO: [Timing 38-91] UpdateTimingParams: Speed grade: -1, Delay Type: min_max.
INFO: [Timing 38-191] Multithreading enabled for timing update using a maximum of 8 CPUs
INFO: [Vivado 12-24828] Executing command : report_route_status -file design_1_wrapper_route_status.rpt -pb design_1_wrapper_route_status.pb
INFO: [Vivado 12-24828] Executing command : report_power -file design_1_wrapper_power_routed.rpt -pb design_1_wrapper_power_summary_routed.pb -rpx design_1_wrapper_power_routed.rpx
Command: report_power -file design_1_wrapper_power_routed.rpt -pb design_1_wrapper_power_summary_routed.pb -rpx design_1_wrapper_power_routed.rpx
Running Vector-less Activity Propagation...

Finished Running Vector-less Activity Propagation
143 Infos, 60 Warnings, 0 Critical Warnings and 0 Errors encountered.
report_power completed successfully
report_power: Time (s): cpu = 00:00:12 ; elapsed = 00:00:06 . Memory (MB): peak = 3400.695 ; gain = 72.043 ; free physical = 9712 ; free virtual = 22792
INFO: [Vivado 12-24828] Executing command : report_clock_utilization -file design_1_wrapper_clock_utilization_routed.rpt
generate_parallel_reports: Time (s): cpu = 00:01:21 ; elapsed = 00:00:25 . Memory (MB): peak = 3400.695 ; gain = 168.613 ; free physical = 9723 ; free virtual = 22803
INFO: [Timing 38-480] Writing timing data to binary archive.
Write ShapeDB Complete: Time (s): cpu = 00:00:00.69 ; elapsed = 00:00:00.17 . Memory (MB): peak = 3400.695 ; gain = 0.000 ; free physical = 9721 ; free virtual = 22808
Wrote PlaceDB: Time (s): cpu = 00:00:05 ; elapsed = 00:00:03 . Memory (MB): peak = 3400.695 ; gain = 0.000 ; free physical = 9705 ; free virtual = 22810
Wrote PulsedLatchDB: Time (s): cpu = 00:00:00 ; elapsed = 00:00:00 . Memory (MB): peak = 3400.695 ; gain = 0.000 ; free physical = 9705 ; free virtual = 22810
Writing XDEF routing.
Writing XDEF routing logical nets.
Writing XDEF routing special nets.
Wrote RouteStorage: Time (s): cpu = 00:00:00.47 ; elapsed = 00:00:00.35 . Memory (MB): peak = 3400.695 ; gain = 0.000 ; free physical = 9703 ; free virtual = 22810
Wrote Netlist Cache: Time (s): cpu = 00:00:00.02 ; elapsed = 00:00:00.12 . Memory (MB): peak = 3400.695 ; gain = 0.000 ; free physical = 9701 ; free virtual = 22810
Wrote Device Cache: Time (s): cpu = 00:00:00.02 ; elapsed = 00:00:00.05 . Memory (MB): peak = 3400.695 ; gain = 0.000 ; free physical = 9701 ; free virtual = 22811
Write Physdb Complete: Time (s): cpu = 00:00:05 ; elapsed = 00:00:03 . Memory (MB): peak = 3400.695 ; gain = 0.000 ; free physical = 9701 ; free virtual = 22811
INFO: [Common 17-1381] The checkpoint '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/vivado/overlay.runs/impl_1/design_1_wrapper_routed.dcp' has been generated.
Command: write_bitstream -force design_1_wrapper.bit
Attempting to get a license for feature 'Implementation' and/or device 'xc7z020'
INFO: [Common 17-349] Got license for feature 'Implementation' and/or device 'xc7z020'
Running DRC as a precondition to command write_bitstream
INFO: [IP_Flow 19-1839] IP Catalog is up to date.
INFO: [DRC 23-27] Running DRC with 8 threads
INFO: [Vivado 12-3199] DRC finished with 0 Errors
INFO: [Vivado 12-3200] Please refer to the DRC report (report_drc) for more information.
INFO: [Designutils 20-2272] Running write_bitstream with 8 threads.
Loading data files...
Loading site data...
Loading route data...
Processing options...
Creating bitmap...
Creating bitstream...
Writing bitstream ./design_1_wrapper.bit...
INFO: [Vivado 12-1842] Bitgen Completed Successfully.
INFO: [Project 1-1876] WebTalk data collection is mandatory when using a ULT device. To see the specific WebTalk data collected for your design, open the usage_statistics_webtalk.html or usage_statistics_webtalk.xml file in the implementation directory.
INFO: [Common 17-83] Releasing license: Implementation
155 Infos, 60 Warnings, 0 Critical Warnings and 0 Errors encountered.
write_bitstream completed successfully
write_bitstream: Time (s): cpu = 00:00:59 ; elapsed = 00:00:27 . Memory (MB): peak = 3754.840 ; gain = 250.094 ; free physical = 9480 ; free virtual = 22575
INFO: [Common 17-206] Exiting Vivado at Sun Dec  6 16:22:38 2026...
[Sun Dec  6 16:22:39 2026] impl_1 finished
wait_on_runs: Time (s): cpu = 00:26:53 ; elapsed = 00:12:28 . Memory (MB): peak = 2029.301 ; gain = 0.000 ; free physical = 12092 ; free virtual = 25186
# if {[get_property PROGRESS [get_runs impl_1]] ne "100%" ||
#     ![string match "*write_bitstream Complete*" [get_property STATUS [get_runs impl_1]]]} {
#     error "Implementation failed: [get_property STATUS [get_runs impl_1]]"
# }
# set bit_file [file join [get_property DIRECTORY [get_runs impl_1]] design_1_wrapper.bit]
# set hwh_file [file join [get_property DIRECTORY [current_project]] overlay.gen sources_1 bd design_1 hw_handoff design_1.hwh]
# if {![file isfile $bit_file] || ![file isfile $hwh_file]} {
#     error "Vivado did not produce both the bitstream and hardware handoff."
# }
# file copy -force $bit_file [file join $output_dir $top.bit]
# file copy -force $hwh_file [file join $output_dir $top.hwh]
# puts "Overlay ready: [file join $output_dir $top.bit] and [file join $output_dir $top.hwh]"
Overlay ready: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/bnn.bit and /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_optimize/build/pynq/bnn.hwh
INFO: [Common 17-206] Exiting Vivado at Sun Dec  6 16:22:39 2026...
rm bnn_test.bin
