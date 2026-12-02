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
python3 /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/../../scripts/gen_hls_runner_script.py -c /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/__hls_config__.ini -i bnn.cpp -o bnn.tcl --part xc7z020clg400-1 --component bnn.comp 
sh /home/linux/ieng6/students/519/gam009/wes237c/scripts/run_checked.sh "bnn.comp/hls/syn/report/bnn_csynth.rpt" "HLS synthesis" vitis-run --mode hls --tcl bnn.tcl

****** vitis-run v2024.2 (64-bit)
  **** SW Build 5239630 on 2024-11-10-11:19:46
  **** Start of session at: Wed Dec  2 14:55:35 2026
    ** Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
    ** Copyright 2022-2024 Advanced Micro Devices, Inc. All Rights Reserved.

  **** HLS Build v2024.2 5238294
Sourcing Tcl script '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.tcl'
INFO: [HLS 200-1510] Running: open_component bnn.comp -reset 
INFO: [HLS 200-10] Creating and opening project '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp'.
INFO: [HLS 200-10] Creating and opening solution '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls'.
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
INFO: [HLS 200-111] Finished File checks and directory preparation: CPU user time: 0.12 seconds. CPU system time: 0.05 seconds. Elapsed time: 7.73 seconds; current allocated memory: 659.238 MB.
INFO: [HLS 200-10] Analyzing design file 'bnn.cpp' ... 
INFO: [HLS 200-111] Finished Source Code Analysis and Preprocessing: CPU user time: 6.4 seconds. CPU system time: 1.24 seconds. Elapsed time: 7.98 seconds; current allocated memory: 660.676 MB.
INFO: [HLS 200-777] Using interface defaults for 'Vivado' flow target.
INFO: [HLS 200-1995] There were 189 instructions in the design after the 'Compile/Link' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,237 instructions in the design after the 'Unroll/Inline (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 2,628 instructions in the design after the 'Unroll/Inline (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 2,358 instructions in the design after the 'Unroll/Inline (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 2,358 instructions in the design after the 'Unroll/Inline (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 2,297 instructions in the design after the 'Array/Struct (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 2,297 instructions in the design after the 'Array/Struct (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 2,297 instructions in the design after the 'Array/Struct (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 2,297 instructions in the design after the 'Array/Struct (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 2,445 instructions in the design after the 'Array/Struct (step 5)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 2,445 instructions in the design after the 'Performance (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 8,587 instructions in the design after the 'Performance (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 8,837 instructions in the design after the 'Performance (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 8,747 instructions in the design after the 'Performance (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 8,755 instructions in the design after the 'HW Transforms (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 8,928 instructions in the design after the 'HW Transforms (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 214-359] Unrolling loop 'VITIS_LOOP_53_7' (bnn.cpp:53:20) in function 'bnn': changing partial unrolling into complete unrolling since the unrolling factor (=10) is no less than the loop trip count (=10). (bnn.cpp:7:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_53_7' (bnn.cpp:53:20) in function 'bnn' completely with a factor of 10 (bnn.cpp:7:0)
INFO: [HLS 214-188] Unrolling loop 'VITIS_LOOP_34_4' (bnn.cpp:34:20) in function 'bnn' partially with a factor of 32 (bnn.cpp:7:0)
INFO: [HLS 214-188] Unrolling loop 'VITIS_LOOP_12_1' (bnn.cpp:12:20) in function 'bnn' partially with a factor of 32 (bnn.cpp:7:0)
INFO: [HLS 214-376] automatically set the pipeline for Loop< unknown> at  
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_17_2> at bnn.cpp:17:22 
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_39_5> at bnn.cpp:39:22 
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_58_8> at bnn.cpp:58:22 
INFO: [HLS 214-291] Loop 'VITIS_LOOP_61_9' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:61:24)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_42_6' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:42:24)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_23_3' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:23:24)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_61_9' (bnn.cpp:61:24) in function 'bnn' completely with a factor of 32 (bnn.cpp:7:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_42_6' (bnn.cpp:42:24) in function 'bnn' completely with a factor of 32 (bnn.cpp:7:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_23_3' (bnn.cpp:23:24) in function 'bnn' completely with a factor of 32 (bnn.cpp:7:0)
INFO: [HLS 214-449] Automatically partitioning array '_ZL2w3' dimension 1 completely based on constant index. (./golden.h:217:0)
INFO: [HLS 214-421] Automatically partitioning small array 'X1' completely based on array size. (bnn.cpp:8:16)
INFO: [HLS 214-421] Automatically partitioning small array 'X2' completely based on array size. (bnn.cpp:9:16)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=1' for array 'w3' due to pipeline pragma (./golden.h:217:0)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=1' for array 'X1' due to pipeline pragma (bnn.cpp:8:16)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=1' for array 'X2' due to pipeline pragma (bnn.cpp:9:16)
INFO: [HLS 214-248] Applying array_partition to '_ZL2w3': Complete partitioning on dimension 1. (./golden.h:217:0)
INFO: [HLS 214-248] Applying array_partition to 'X1': Complete partitioning on dimension 1. (bnn.cpp:8:16)
INFO: [HLS 214-248] Applying array_partition to 'X2': Complete partitioning on dimension 1. (bnn.cpp:9:16)
INFO: [HLS 200-111] Finished Compiling Optimization and Transform: CPU user time: 8.39 seconds. CPU system time: 1.17 seconds. Elapsed time: 11.1 seconds; current allocated memory: 672.234 MB.
INFO: [HLS 200-111] Finished Checking Pragmas: CPU user time: 0 seconds. CPU system time: 0 seconds. Elapsed time: 0 seconds; current allocated memory: 672.234 MB.
INFO: [HLS 200-10] Starting code transformations ...
INFO: [HLS 200-111] Finished Standard Transforms: CPU user time: 0.49 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.52 seconds; current allocated memory: 690.945 MB.
INFO: [HLS 200-10] Checking synthesizability ...
INFO: [HLS 200-111] Finished Checking Synthesizability: CPU user time: 0.39 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.42 seconds; current allocated memory: 691.672 MB.
INFO: [XFORM 203-11] Balancing expressions in function 'bnn' (bnn.cpp:7:20)...2430 expression(s) balanced.
INFO: [HLS 200-111] Finished Loop, function and other optimizations: CPU user time: 2.53 seconds. CPU system time: 0.04 seconds. Elapsed time: 2.58 seconds; current allocated memory: 744.551 MB.
INFO: [HLS 200-111] Finished Architecture Synthesis: CPU user time: 6.14 seconds. CPU system time: 0.37 seconds. Elapsed time: 6.53 seconds; current allocated memory: 1.457 GB.
INFO: [HLS 200-10] Starting hardware synthesis ...
INFO: [HLS 200-10] Synthesizing 'bnn' ...
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'Loop 1'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 1, loop 'Loop 1'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.31 seconds. CPU system time: 0.13 seconds. Elapsed time: 0.68 seconds; current allocated memory: 1.460 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.03 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.07 seconds; current allocated memory: 1.460 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_2' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.11 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.16 seconds; current allocated memory: 1.461 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.05 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.11 seconds; current allocated memory: 1.461 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_21' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.12 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.18 seconds; current allocated memory: 1.463 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.06 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.11 seconds; current allocated memory: 1.463 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_22' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.15 seconds. CPU system time: 0 seconds. Elapsed time: 0.2 seconds; current allocated memory: 1.464 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.06 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.1 seconds; current allocated memory: 1.464 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_23' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.12 seconds. CPU system time: 0 seconds. Elapsed time: 0.18 seconds; current allocated memory: 1.465 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.07 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.11 seconds; current allocated memory: 1.465 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_24' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.2 seconds; current allocated memory: 1.466 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.05 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.1 seconds; current allocated memory: 1.466 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_25' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.19 seconds; current allocated memory: 1.467 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.05 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.1 seconds; current allocated memory: 1.467 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_26' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.12 seconds. CPU system time: 0 seconds. Elapsed time: 0.17 seconds; current allocated memory: 1.467 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.07 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.11 seconds; current allocated memory: 1.467 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_27' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.14 seconds. CPU system time: 0 seconds. Elapsed time: 0.21 seconds; current allocated memory: 1.469 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.06 seconds. CPU system time: 0 seconds. Elapsed time: 0.11 seconds; current allocated memory: 1.469 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_28' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.22 seconds; current allocated memory: 1.470 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.07 seconds. CPU system time: 0 seconds. Elapsed time: 0.11 seconds; current allocated memory: 1.470 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_29' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.12 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.2 seconds; current allocated memory: 1.471 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.07 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.13 seconds; current allocated memory: 1.471 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_210' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.12 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.2 seconds; current allocated memory: 1.472 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.05 seconds. CPU system time: 0 seconds. Elapsed time: 0.1 seconds; current allocated memory: 1.472 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_211' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.14 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.21 seconds; current allocated memory: 1.473 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.06 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.1 seconds; current allocated memory: 1.473 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_212' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.21 seconds; current allocated memory: 1.474 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.07 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.11 seconds; current allocated memory: 1.474 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_213' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.16 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.23 seconds; current allocated memory: 1.475 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.07 seconds. CPU system time: 0 seconds. Elapsed time: 0.12 seconds; current allocated memory: 1.475 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_214' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.15 seconds. CPU system time: 0 seconds. Elapsed time: 0.22 seconds; current allocated memory: 1.476 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.06 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.12 seconds; current allocated memory: 1.476 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_215' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0 seconds. Elapsed time: 0.21 seconds; current allocated memory: 1.477 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.08 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.14 seconds; current allocated memory: 1.477 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_216' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.15 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.24 seconds; current allocated memory: 1.479 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.08 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.13 seconds; current allocated memory: 1.479 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_217' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.21 seconds; current allocated memory: 1.480 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.08 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.16 seconds; current allocated memory: 1.480 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_218' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.23 seconds; current allocated memory: 1.481 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.08 seconds. CPU system time: 0 seconds. Elapsed time: 0.14 seconds; current allocated memory: 1.481 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_219' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0 seconds. Elapsed time: 0.2 seconds; current allocated memory: 1.482 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.08 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.12 seconds; current allocated memory: 1.482 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_220' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.14 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.23 seconds; current allocated memory: 1.483 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.08 seconds. CPU system time: 0 seconds. Elapsed time: 0.15 seconds; current allocated memory: 1.483 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_221' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.2 seconds; current allocated memory: 1.484 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.06 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.13 seconds; current allocated memory: 1.484 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_222' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.24 seconds; current allocated memory: 1.485 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.08 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.17 seconds; current allocated memory: 1.485 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_223' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.15 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.486 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.08 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.15 seconds; current allocated memory: 1.486 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_224' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.14 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.487 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.07 seconds. CPU system time: 0 seconds. Elapsed time: 0.16 seconds; current allocated memory: 1.487 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_225' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.24 seconds; current allocated memory: 1.488 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.07 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.13 seconds; current allocated memory: 1.488 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_226' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.15 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.26 seconds; current allocated memory: 1.489 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.09 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.19 seconds; current allocated memory: 1.489 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_227' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.23 seconds; current allocated memory: 1.491 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.09 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.18 seconds; current allocated memory: 1.491 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_228' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.14 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.492 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.09 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.18 seconds; current allocated memory: 1.492 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_229' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.15 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.24 seconds; current allocated memory: 1.493 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.08 seconds. CPU system time: 0 seconds. Elapsed time: 0.18 seconds; current allocated memory: 1.493 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_230' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.15 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.494 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.06 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.13 seconds; current allocated memory: 1.494 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_17_231' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_17_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_17_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.15 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.26 seconds; current allocated memory: 1.495 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.09 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.15 seconds; current allocated memory: 1.495 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_5' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.3 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.4 seconds; current allocated memory: 1.497 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.11 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.21 seconds; current allocated memory: 1.497 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_532' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.26 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.39 seconds; current allocated memory: 1.499 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.09 seconds. CPU system time: 0 seconds. Elapsed time: 0.17 seconds; current allocated memory: 1.499 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_533' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.25 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.38 seconds; current allocated memory: 1.502 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.1 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.23 seconds; current allocated memory: 1.502 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_534' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.26 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.4 seconds; current allocated memory: 1.504 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.1 seconds. CPU system time: 0 seconds. Elapsed time: 0.17 seconds; current allocated memory: 1.504 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_535' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.24 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.37 seconds; current allocated memory: 1.506 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.11 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.22 seconds; current allocated memory: 1.506 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_536' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.25 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.35 seconds; current allocated memory: 1.508 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.11 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.18 seconds; current allocated memory: 1.508 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_537' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.25 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.37 seconds; current allocated memory: 1.511 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.1 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.2 seconds; current allocated memory: 1.511 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_538' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.24 seconds. CPU system time: 0 seconds. Elapsed time: 0.37 seconds; current allocated memory: 1.513 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.1 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.23 seconds; current allocated memory: 1.513 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_539' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.27 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.4 seconds; current allocated memory: 1.515 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.1 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.17 seconds; current allocated memory: 1.515 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_540' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.22 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.38 seconds; current allocated memory: 1.518 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.11 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.22 seconds; current allocated memory: 1.518 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_541' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.23 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.36 seconds; current allocated memory: 1.520 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.11 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.2 seconds; current allocated memory: 1.520 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_542' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.24 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.39 seconds; current allocated memory: 1.522 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.11 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.21 seconds; current allocated memory: 1.522 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_543' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.25 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.42 seconds; current allocated memory: 1.524 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.524 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_544' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.24 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.4 seconds; current allocated memory: 1.527 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.14 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.24 seconds; current allocated memory: 1.527 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_545' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.24 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.38 seconds; current allocated memory: 1.529 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.23 seconds; current allocated memory: 1.529 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_546' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.3 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.46 seconds; current allocated memory: 1.531 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.15 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.24 seconds; current allocated memory: 1.531 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_547' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.28 seconds. CPU system time: 0.03 seconds. Elapsed time: 0.45 seconds; current allocated memory: 1.533 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.26 seconds; current allocated memory: 1.533 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_548' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.25 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.4 seconds; current allocated memory: 1.536 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.12 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.2 seconds; current allocated memory: 1.536 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_549' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.24 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.37 seconds; current allocated memory: 1.538 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0 seconds. Elapsed time: 0.23 seconds; current allocated memory: 1.538 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_550' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.26 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.39 seconds; current allocated memory: 1.541 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.12 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.541 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_551' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.27 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.4 seconds; current allocated memory: 1.543 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.12 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.543 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_552' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.28 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.43 seconds; current allocated memory: 1.545 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.26 seconds; current allocated memory: 1.545 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_553' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.27 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.44 seconds; current allocated memory: 1.547 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.16 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.547 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_554' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.23 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.36 seconds; current allocated memory: 1.550 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.24 seconds; current allocated memory: 1.550 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_555' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.25 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.43 seconds; current allocated memory: 1.552 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.12 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.22 seconds; current allocated memory: 1.552 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_556' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.27 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.42 seconds; current allocated memory: 1.554 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.14 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.26 seconds; current allocated memory: 1.554 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_557' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.27 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.44 seconds; current allocated memory: 1.556 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.15 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.556 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_558' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.25 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.33 seconds; current allocated memory: 1.559 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.559 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_559' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.29 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.49 seconds; current allocated memory: 1.561 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0 seconds. Elapsed time: 0.23 seconds; current allocated memory: 1.561 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_560' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.27 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.43 seconds; current allocated memory: 1.563 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.12 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.26 seconds; current allocated memory: 1.563 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_561' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.3 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.52 seconds; current allocated memory: 1.566 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.24 seconds; current allocated memory: 1.566 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_39_562' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_39_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_39_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.28 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.44 seconds; current allocated memory: 1.568 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.568 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_58_8' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_58_8'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 3, loop 'VITIS_LOOP_58_8'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.29 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.5 seconds; current allocated memory: 1.570 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.16 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.26 seconds; current allocated memory: 1.570 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_58_863' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_58_8'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 3, loop 'VITIS_LOOP_58_8'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.25 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.44 seconds; current allocated memory: 1.572 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.15 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.26 seconds; current allocated memory: 1.572 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_58_864' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_58_8'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 3, loop 'VITIS_LOOP_58_8'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.26 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.41 seconds; current allocated memory: 1.574 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.15 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.27 seconds; current allocated memory: 1.574 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_58_865' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_58_8'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 3, loop 'VITIS_LOOP_58_8'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.27 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.47 seconds; current allocated memory: 1.577 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.14 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.24 seconds; current allocated memory: 1.577 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_58_866' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_58_8'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 3, loop 'VITIS_LOOP_58_8'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.32 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.48 seconds; current allocated memory: 1.579 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.17 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.29 seconds; current allocated memory: 1.579 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_58_867' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_58_8'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 3, loop 'VITIS_LOOP_58_8'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.29 seconds. CPU system time: 0.03 seconds. Elapsed time: 0.45 seconds; current allocated memory: 1.581 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.16 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 1.581 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_58_868' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_58_8'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 3, loop 'VITIS_LOOP_58_8'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.29 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.46 seconds; current allocated memory: 1.583 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.14 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.34 seconds; current allocated memory: 1.583 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_58_869' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_58_8'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 3, loop 'VITIS_LOOP_58_8'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.29 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.48 seconds; current allocated memory: 1.586 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.14 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.24 seconds; current allocated memory: 1.586 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_58_870' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_58_8'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 3, loop 'VITIS_LOOP_58_8'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.3 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.52 seconds; current allocated memory: 1.588 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.16 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.3 seconds; current allocated memory: 1.588 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_58_871' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_58_8'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 3, loop 'VITIS_LOOP_58_8'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.29 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.49 seconds; current allocated memory: 1.590 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.18 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.28 seconds; current allocated memory: 1.590 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.68 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.83 seconds; current allocated memory: 1.595 GB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.43 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.66 seconds; current allocated memory: 1.596 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_1'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.49 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.8 seconds; current allocated memory: 1.597 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_2' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_2' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_2'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.19 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.34 seconds; current allocated memory: 1.599 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_21' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_21' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_21'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.24 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.39 seconds; current allocated memory: 1.602 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_22' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_22' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_22'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.26 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.41 seconds; current allocated memory: 1.606 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_23' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_23' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_23'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.26 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.45 seconds; current allocated memory: 1.609 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_24' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_24' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_24'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.25 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.43 seconds; current allocated memory: 1.613 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_25' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_25' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_25'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.27 seconds. CPU system time: 0.03 seconds. Elapsed time: 0.44 seconds; current allocated memory: 1.616 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_26' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_26' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_26'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.26 seconds. CPU system time: 0.05 seconds. Elapsed time: 0.47 seconds; current allocated memory: 1.620 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_27' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_27' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_27'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.26 seconds. CPU system time: 0.03 seconds. Elapsed time: 0.43 seconds; current allocated memory: 1.623 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_28' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_28' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_28'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.28 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.48 seconds; current allocated memory: 1.627 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_29' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_29' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_29'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.26 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.44 seconds; current allocated memory: 1.630 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_210' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_210' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_210'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.27 seconds. CPU system time: 0.03 seconds. Elapsed time: 0.45 seconds; current allocated memory: 1.634 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_211' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_211' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_211'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.26 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.46 seconds; current allocated memory: 1.637 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_212' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_212' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_212'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.27 seconds. CPU system time: 0.03 seconds. Elapsed time: 0.44 seconds; current allocated memory: 1.641 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_213' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_213' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_213'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.27 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.45 seconds; current allocated memory: 1.644 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_214' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_214' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_214'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.29 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.46 seconds; current allocated memory: 1.648 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_215' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_215' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_215'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.28 seconds. CPU system time: 0.05 seconds. Elapsed time: 0.49 seconds; current allocated memory: 1.651 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_216' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_216' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_216'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.26 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.43 seconds; current allocated memory: 1.655 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_217' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_217' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_217'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.27 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.47 seconds; current allocated memory: 1.659 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_218' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_218' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_218'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.29 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.48 seconds; current allocated memory: 1.662 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_219' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_219' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_219'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.28 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.48 seconds; current allocated memory: 1.666 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_220' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_220' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_220'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.27 seconds. CPU system time: 0.03 seconds. Elapsed time: 0.43 seconds; current allocated memory: 1.669 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_221' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_221' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_221'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.29 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.48 seconds; current allocated memory: 1.673 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_222' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_222' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_222'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.27 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.46 seconds; current allocated memory: 1.676 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_223' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_223' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_223'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.28 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.47 seconds; current allocated memory: 1.680 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_224' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_224' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_224'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.31 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.51 seconds; current allocated memory: 1.683 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_225' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_225' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_225'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.31 seconds. CPU system time: 0.05 seconds. Elapsed time: 0.57 seconds; current allocated memory: 1.687 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_226' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_226' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_226'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.29 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.51 seconds; current allocated memory: 1.691 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_227' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_227' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_227'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.27 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.45 seconds; current allocated memory: 1.695 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_228' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_228' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_228'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.29 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.5 seconds; current allocated memory: 1.699 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_229' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_229' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_229'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.29 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.49 seconds; current allocated memory: 1.702 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_230' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_230' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_230'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.29 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.51 seconds; current allocated memory: 1.706 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_17_231' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_17_231' pipeline 'VITIS_LOOP_17_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_17_231'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.3 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.5 seconds; current allocated memory: 1.710 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_5' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_5' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_5'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.4 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.62 seconds; current allocated memory: 1.714 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_532' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_532' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_532'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.46 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.76 seconds; current allocated memory: 1.720 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_533' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_533' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_533'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.48 seconds. CPU system time: 0.06 seconds. Elapsed time: 0.78 seconds; current allocated memory: 1.727 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_534' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_534' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_534'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.45 seconds. CPU system time: 0.05 seconds. Elapsed time: 0.66 seconds; current allocated memory: 1.734 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_535' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_535' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_535'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.44 seconds. CPU system time: 0.05 seconds. Elapsed time: 0.7 seconds; current allocated memory: 1.741 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_536' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_536' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_536'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.47 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.77 seconds; current allocated memory: 1.750 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_537' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_537' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_537'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.46 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.72 seconds; current allocated memory: 1.757 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_538' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_538' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_538'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.47 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.76 seconds; current allocated memory: 1.765 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_539' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_539' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_539'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.5 seconds. CPU system time: 0.06 seconds. Elapsed time: 0.77 seconds; current allocated memory: 1.772 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_540' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_540' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_540'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.49 seconds. CPU system time: 0.08 seconds. Elapsed time: 0.82 seconds; current allocated memory: 1.780 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_541' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_541' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_541'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.47 seconds. CPU system time: 0.05 seconds. Elapsed time: 0.77 seconds; current allocated memory: 1.787 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_542' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_542' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_542'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.5 seconds. CPU system time: 0.06 seconds. Elapsed time: 0.82 seconds; current allocated memory: 1.795 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_543' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_543' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_543'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.46 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.8 seconds; current allocated memory: 1.803 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_544' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_544' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_544'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.5 seconds. CPU system time: 0.06 seconds. Elapsed time: 0.85 seconds; current allocated memory: 1.810 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_545' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_545' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_545'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.44 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.75 seconds; current allocated memory: 1.818 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_546' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_546' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_546'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.49 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.78 seconds; current allocated memory: 1.825 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_547' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_547' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_547'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.47 seconds. CPU system time: 0.06 seconds. Elapsed time: 0.74 seconds; current allocated memory: 1.833 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_548' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_548' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_548'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.53 seconds. CPU system time: 0.08 seconds. Elapsed time: 0.88 seconds; current allocated memory: 1.840 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_549' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_549' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_549'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.5 seconds. CPU system time: 0.05 seconds. Elapsed time: 0.81 seconds; current allocated memory: 1.848 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_550' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_550' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_550'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.53 seconds. CPU system time: 0.06 seconds. Elapsed time: 0.86 seconds; current allocated memory: 1.855 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_551' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_551' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_551'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.48 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.8 seconds; current allocated memory: 1.863 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_552' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_552' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_552'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.5 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.81 seconds; current allocated memory: 1.872 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_553' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_553' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_553'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.52 seconds. CPU system time: 0.06 seconds. Elapsed time: 0.86 seconds; current allocated memory: 1.879 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_554' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_554' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_554'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.57 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.91 seconds; current allocated memory: 1.887 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_555' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_555' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_555'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.56 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.89 seconds; current allocated memory: 1.894 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_556' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_556' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_556'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.52 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.81 seconds; current allocated memory: 1.902 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_557' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_557' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_557'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.56 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.93 seconds; current allocated memory: 1.905 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_558' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_558' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_558'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.53 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.81 seconds; current allocated memory: 1.905 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_559' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_559' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_559'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.5 seconds. CPU system time: 0.08 seconds. Elapsed time: 0.8 seconds; current allocated memory: 1.906 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_560' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_560' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_560'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.55 seconds. CPU system time: 0.09 seconds. Elapsed time: 0.9 seconds; current allocated memory: 1.932 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_561' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_561' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_561'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.54 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.89 seconds; current allocated memory: 1.940 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_39_562' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_39_562' pipeline 'VITIS_LOOP_39_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_39_562'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.51 seconds. CPU system time: 0.06 seconds. Elapsed time: 0.84 seconds; current allocated memory: 1.947 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_58_8' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_58_8' pipeline 'VITIS_LOOP_58_8' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_58_8'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_58_8_p_ZL2w3_0_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.51 seconds. CPU system time: 0.08 seconds. Elapsed time: 0.83 seconds; current allocated memory: 1.955 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_58_863' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_58_863' pipeline 'VITIS_LOOP_58_8' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_58_863'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_58_863_p_ZL2w3_1_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.5 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.89 seconds; current allocated memory: 1.962 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_58_864' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_58_864' pipeline 'VITIS_LOOP_58_8' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_58_864'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_58_864_p_ZL2w3_2_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.56 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.9 seconds; current allocated memory: 1.970 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_58_865' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_58_865' pipeline 'VITIS_LOOP_58_8' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_58_865'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_58_865_p_ZL2w3_3_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.55 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.91 seconds; current allocated memory: 1.977 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_58_866' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_58_866' pipeline 'VITIS_LOOP_58_8' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_58_866'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_58_866_p_ZL2w3_4_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.55 seconds. CPU system time: 0.08 seconds. Elapsed time: 0.94 seconds; current allocated memory: 1.985 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_58_867' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_58_867' pipeline 'VITIS_LOOP_58_8' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_58_867'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_58_867_p_ZL2w3_5_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.59 seconds. CPU system time: 0.09 seconds. Elapsed time: 0.98 seconds; current allocated memory: 1.992 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_58_868' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_58_868' pipeline 'VITIS_LOOP_58_8' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_58_868'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_58_868_p_ZL2w3_6_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.57 seconds. CPU system time: 0.07 seconds. Elapsed time: 1 seconds; current allocated memory: 1.999 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_58_869' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_58_869' pipeline 'VITIS_LOOP_58_8' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_58_869'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_58_869_p_ZL2w3_7_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.59 seconds. CPU system time: 0.07 seconds. Elapsed time: 1.03 seconds; current allocated memory: 2.007 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_58_870' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_58_870' pipeline 'VITIS_LOOP_58_8' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_58_870'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_58_870_p_ZL2w3_8_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.54 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.89 seconds; current allocated memory: 2.014 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_58_871' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_58_871' pipeline 'VITIS_LOOP_58_8' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_58_871'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_58_871_p_ZL2w3_9_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.56 seconds. CPU system time: 0.09 seconds. Elapsed time: 0.96 seconds; current allocated memory: 2.021 GB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/IN_r' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/ys' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer1' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer2' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on function 'bnn' to 'ap_ctrl_hs'.
INFO: [RTGEN 206-100] Generating core module 'mul_7ns_6ns_12_1_1': 31 instance(s).
INFO: [RTGEN 206-100] Generating core module 'mul_8ns_6ns_12_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn'.
INFO: [RTMG 210-279] Implementing memory 'bnn_w1_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_w2_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 1.07 seconds. CPU system time: 0.11 seconds. Elapsed time: 1.74 seconds; current allocated memory: 2.029 GB.
INFO: [HLS 200-111] Finished Generating all RTL models: CPU user time: 2.55 seconds. CPU system time: 0.66 seconds. Elapsed time: 6.48 seconds; current allocated memory: 2.030 GB.
INFO: [HLS 200-111] Finished Updating report files: CPU user time: 9.5 seconds. CPU system time: 0.24 seconds. Elapsed time: 10.2 seconds; current allocated memory: 2.135 GB.
INFO: [VHDL 208-304] Generating VHDL RTL for bnn.
INFO: [VLOG 209-307] Generating Verilog RTL for bnn.
INFO: [HLS 200-790] **** Loop Constraint Status: All loop constraints were satisfied.
INFO: [HLS 200-789] **** Estimated Fmax: 140.81 MHz
INFO: [HLS 200-2161] Finished Command csynth_design Elapsed time: 00:02:33; Allocated memory: 1.507 GB.
INFO: [HLS 200-112] Total CPU user time: 103.72 seconds. Total CPU system time: 11.8 seconds. Total elapsed time: 168.1 seconds; peak allocated memory: 2.135 GB.
INFO: [vitis-run 60-791] Total elapsed time: 0h 2m 50s
INFO: [vitis-run 60-1662] Stopping dispatch session having empty uuid.
touch bnn.comp/.csynth
cp -f bnn.comp/hls/syn/report/bnn_csynth.rpt /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_loop_unroll


================================================================
== Vitis HLS Report for 'bnn'
================================================================
* Date:           Wed Dec  2 14:58:08 2026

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
    |ap_clk  |  10.00 ns|  7.102 ns|     2.70 ns|
    +--------+----------+----------+------------+

+ Latency: 
    * Summary: 
    +---------+---------+-----------+-----------+------+------+---------+
    |  Latency (cycles) |   Latency (absolute)  |   Interval  | Pipeline|
    |   min   |   max   |    min    |    max    |  min |  max |   Type  |
    +---------+---------+-----------+-----------+------+------+---------+
    |     4638|     4638|  46.380 us|  46.380 us|  4639|  4639|       no|
    +---------+---------+-----------+-----------+------+------+---------+

    + Detail: 
        * Instance: 
        +--------------------------------------------+--------------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+
        |                                            |                                |  Latency (cycles) |   Latency (absolute)  |  Interval |                    Pipeline                    |
        |                  Instance                  |             Module             |   min   |   max   |    min    |    max    | min | max |                      Type                      |
        +--------------------------------------------+--------------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+
        |grp_bnn_Pipeline_1_fu_1435                  |bnn_Pipeline_1                  |        6|        6|  60.000 ns|  60.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_2_fu_1443    |bnn_Pipeline_VITIS_LOOP_17_2    |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_21_fu_1453   |bnn_Pipeline_VITIS_LOOP_17_21   |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_22_fu_1463   |bnn_Pipeline_VITIS_LOOP_17_22   |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_23_fu_1473   |bnn_Pipeline_VITIS_LOOP_17_23   |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_24_fu_1483   |bnn_Pipeline_VITIS_LOOP_17_24   |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_25_fu_1493   |bnn_Pipeline_VITIS_LOOP_17_25   |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_26_fu_1503   |bnn_Pipeline_VITIS_LOOP_17_26   |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_27_fu_1513   |bnn_Pipeline_VITIS_LOOP_17_27   |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_28_fu_1523   |bnn_Pipeline_VITIS_LOOP_17_28   |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_29_fu_1533   |bnn_Pipeline_VITIS_LOOP_17_29   |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_210_fu_1543  |bnn_Pipeline_VITIS_LOOP_17_210  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_211_fu_1553  |bnn_Pipeline_VITIS_LOOP_17_211  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_212_fu_1563  |bnn_Pipeline_VITIS_LOOP_17_212  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_213_fu_1573  |bnn_Pipeline_VITIS_LOOP_17_213  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_214_fu_1583  |bnn_Pipeline_VITIS_LOOP_17_214  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_215_fu_1593  |bnn_Pipeline_VITIS_LOOP_17_215  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_216_fu_1603  |bnn_Pipeline_VITIS_LOOP_17_216  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_217_fu_1613  |bnn_Pipeline_VITIS_LOOP_17_217  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_218_fu_1623  |bnn_Pipeline_VITIS_LOOP_17_218  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_219_fu_1633  |bnn_Pipeline_VITIS_LOOP_17_219  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_220_fu_1643  |bnn_Pipeline_VITIS_LOOP_17_220  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_221_fu_1653  |bnn_Pipeline_VITIS_LOOP_17_221  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_222_fu_1663  |bnn_Pipeline_VITIS_LOOP_17_222  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_223_fu_1673  |bnn_Pipeline_VITIS_LOOP_17_223  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_224_fu_1683  |bnn_Pipeline_VITIS_LOOP_17_224  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_225_fu_1693  |bnn_Pipeline_VITIS_LOOP_17_225  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_226_fu_1703  |bnn_Pipeline_VITIS_LOOP_17_226  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_227_fu_1713  |bnn_Pipeline_VITIS_LOOP_17_227  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_228_fu_1723  |bnn_Pipeline_VITIS_LOOP_17_228  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_229_fu_1733  |bnn_Pipeline_VITIS_LOOP_17_229  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_230_fu_1743  |bnn_Pipeline_VITIS_LOOP_17_230  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_17_231_fu_1753  |bnn_Pipeline_VITIS_LOOP_17_231  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_5_fu_1763    |bnn_Pipeline_VITIS_LOOP_39_5    |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_58_8_fu_1775    |bnn_Pipeline_VITIS_LOOP_58_8    |        5|        5|  50.000 ns|  50.000 ns|    3|    3|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_58_863_fu_1784  |bnn_Pipeline_VITIS_LOOP_58_863  |        5|        5|  50.000 ns|  50.000 ns|    3|    3|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_58_864_fu_1793  |bnn_Pipeline_VITIS_LOOP_58_864  |        5|        5|  50.000 ns|  50.000 ns|    3|    3|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_58_865_fu_1802  |bnn_Pipeline_VITIS_LOOP_58_865  |        5|        5|  50.000 ns|  50.000 ns|    3|    3|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_58_866_fu_1811  |bnn_Pipeline_VITIS_LOOP_58_866  |        5|        5|  50.000 ns|  50.000 ns|    3|    3|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_58_867_fu_1820  |bnn_Pipeline_VITIS_LOOP_58_867  |        5|        5|  50.000 ns|  50.000 ns|    3|    3|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_58_868_fu_1829  |bnn_Pipeline_VITIS_LOOP_58_868  |        5|        5|  50.000 ns|  50.000 ns|    3|    3|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_58_869_fu_1838  |bnn_Pipeline_VITIS_LOOP_58_869  |        5|        5|  50.000 ns|  50.000 ns|    3|    3|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_58_870_fu_1847  |bnn_Pipeline_VITIS_LOOP_58_870  |        5|        5|  50.000 ns|  50.000 ns|    3|    3|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_58_871_fu_1856  |bnn_Pipeline_VITIS_LOOP_58_871  |        5|        5|  50.000 ns|  50.000 ns|    3|    3|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_532_fu_1865  |bnn_Pipeline_VITIS_LOOP_39_532  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_533_fu_1877  |bnn_Pipeline_VITIS_LOOP_39_533  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_534_fu_1889  |bnn_Pipeline_VITIS_LOOP_39_534  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_535_fu_1901  |bnn_Pipeline_VITIS_LOOP_39_535  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_536_fu_1915  |bnn_Pipeline_VITIS_LOOP_39_536  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_537_fu_1927  |bnn_Pipeline_VITIS_LOOP_39_537  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_538_fu_1939  |bnn_Pipeline_VITIS_LOOP_39_538  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_539_fu_1951  |bnn_Pipeline_VITIS_LOOP_39_539  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_540_fu_1965  |bnn_Pipeline_VITIS_LOOP_39_540  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_541_fu_1977  |bnn_Pipeline_VITIS_LOOP_39_541  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_542_fu_1990  |bnn_Pipeline_VITIS_LOOP_39_542  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_543_fu_2002  |bnn_Pipeline_VITIS_LOOP_39_543  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_544_fu_2015  |bnn_Pipeline_VITIS_LOOP_39_544  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_545_fu_2027  |bnn_Pipeline_VITIS_LOOP_39_545  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_546_fu_2039  |bnn_Pipeline_VITIS_LOOP_39_546  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_547_fu_2051  |bnn_Pipeline_VITIS_LOOP_39_547  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_548_fu_2065  |bnn_Pipeline_VITIS_LOOP_39_548  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_549_fu_2077  |bnn_Pipeline_VITIS_LOOP_39_549  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_550_fu_2090  |bnn_Pipeline_VITIS_LOOP_39_550  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_551_fu_2102  |bnn_Pipeline_VITIS_LOOP_39_551  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_552_fu_2116  |bnn_Pipeline_VITIS_LOOP_39_552  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_553_fu_2128  |bnn_Pipeline_VITIS_LOOP_39_553  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_554_fu_2141  |bnn_Pipeline_VITIS_LOOP_39_554  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_555_fu_2153  |bnn_Pipeline_VITIS_LOOP_39_555  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_556_fu_2166  |bnn_Pipeline_VITIS_LOOP_39_556  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_557_fu_2178  |bnn_Pipeline_VITIS_LOOP_39_557  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_558_fu_2191  |bnn_Pipeline_VITIS_LOOP_39_558  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_559_fu_2203  |bnn_Pipeline_VITIS_LOOP_39_559  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_560_fu_2216  |bnn_Pipeline_VITIS_LOOP_39_560  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_561_fu_2228  |bnn_Pipeline_VITIS_LOOP_39_561  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_39_562_fu_2240  |bnn_Pipeline_VITIS_LOOP_39_562  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        +--------------------------------------------+--------------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+

        * Loop: 
        +-------------------+---------+---------+----------+-----------+-----------+------+----------+
        |                   |  Latency (cycles) | Iteration|  Initiation Interval  | Trip |          |
        |     Loop Name     |   min   |   max   |  Latency |  achieved |   target  | Count| Pipelined|
        +-------------------+---------+---------+----------+-----------+-----------+------+----------+
        |- VITIS_LOOP_12_1  |     3976|     3976|       994|          -|          -|     4|        no|
        |- VITIS_LOOP_34_4  |      642|      642|       321|          -|          -|     2|        no|
        +-------------------+---------+---------+----------+-----------+-----------+------+----------+



================================================================
== Utilization Estimates
================================================================
* Summary: 
+-----------------+---------+-----+--------+-------+-----+
|       Name      | BRAM_18K| DSP |   FF   |  LUT  | URAM|
+-----------------+---------+-----+--------+-------+-----+
|DSP              |        -|    -|       -|      -|    -|
|Expression       |        -|    -|       0|   2137|    -|
|FIFO             |        -|    -|       -|      -|    -|
|Instance         |        0|    0|    4573|  62600|    -|
|Memory           |        9|    -|       0|      0|    -|
|Multiplexer      |        -|    -|       0|   2424|    -|
|Register         |        -|    -|    1269|      -|    -|
+-----------------+---------+-----+--------+-------+-----+
|Total            |        9|    0|    5842|  67161|    0|
+-----------------+---------+-----+--------+-------+-----+
|Available        |      280|  220|  106400|  53200|    0|
+-----------------+---------+-----+--------+-------+-----+
|Utilization (%)  |        3|    0|       5|    126|    0|
+-----------------+---------+-----+--------+-------+-----+

+ Detail: 
    * Instance: 
    +--------------------------------------------+--------------------------------+---------+----+----+------+-----+
    |                  Instance                  |             Module             | BRAM_18K| DSP| FF |  LUT | URAM|
    +--------------------------------------------+--------------------------------+---------+----+----+------+-----+
    |grp_bnn_Pipeline_1_fu_1435                  |bnn_Pipeline_1                  |        0|   0|   5|    51|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_2_fu_1443    |bnn_Pipeline_VITIS_LOOP_17_2    |        0|   0|  67|   535|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_21_fu_1453   |bnn_Pipeline_VITIS_LOOP_17_21   |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_210_fu_1543  |bnn_Pipeline_VITIS_LOOP_17_210  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_211_fu_1553  |bnn_Pipeline_VITIS_LOOP_17_211  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_212_fu_1563  |bnn_Pipeline_VITIS_LOOP_17_212  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_213_fu_1573  |bnn_Pipeline_VITIS_LOOP_17_213  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_214_fu_1583  |bnn_Pipeline_VITIS_LOOP_17_214  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_215_fu_1593  |bnn_Pipeline_VITIS_LOOP_17_215  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_216_fu_1603  |bnn_Pipeline_VITIS_LOOP_17_216  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_217_fu_1613  |bnn_Pipeline_VITIS_LOOP_17_217  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_218_fu_1623  |bnn_Pipeline_VITIS_LOOP_17_218  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_219_fu_1633  |bnn_Pipeline_VITIS_LOOP_17_219  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_22_fu_1463   |bnn_Pipeline_VITIS_LOOP_17_22   |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_220_fu_1643  |bnn_Pipeline_VITIS_LOOP_17_220  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_221_fu_1653  |bnn_Pipeline_VITIS_LOOP_17_221  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_222_fu_1663  |bnn_Pipeline_VITIS_LOOP_17_222  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_223_fu_1673  |bnn_Pipeline_VITIS_LOOP_17_223  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_224_fu_1683  |bnn_Pipeline_VITIS_LOOP_17_224  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_225_fu_1693  |bnn_Pipeline_VITIS_LOOP_17_225  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_226_fu_1703  |bnn_Pipeline_VITIS_LOOP_17_226  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_227_fu_1713  |bnn_Pipeline_VITIS_LOOP_17_227  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_228_fu_1723  |bnn_Pipeline_VITIS_LOOP_17_228  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_229_fu_1733  |bnn_Pipeline_VITIS_LOOP_17_229  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_23_fu_1473   |bnn_Pipeline_VITIS_LOOP_17_23   |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_230_fu_1743  |bnn_Pipeline_VITIS_LOOP_17_230  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_231_fu_1753  |bnn_Pipeline_VITIS_LOOP_17_231  |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_24_fu_1483   |bnn_Pipeline_VITIS_LOOP_17_24   |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_25_fu_1493   |bnn_Pipeline_VITIS_LOOP_17_25   |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_26_fu_1503   |bnn_Pipeline_VITIS_LOOP_17_26   |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_27_fu_1513   |bnn_Pipeline_VITIS_LOOP_17_27   |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_28_fu_1523   |bnn_Pipeline_VITIS_LOOP_17_28   |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_29_fu_1533   |bnn_Pipeline_VITIS_LOOP_17_29   |        0|   0|  67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_5_fu_1763    |bnn_Pipeline_VITIS_LOOP_39_5    |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_532_fu_1865  |bnn_Pipeline_VITIS_LOOP_39_532  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_533_fu_1877  |bnn_Pipeline_VITIS_LOOP_39_533  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_534_fu_1889  |bnn_Pipeline_VITIS_LOOP_39_534  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_535_fu_1901  |bnn_Pipeline_VITIS_LOOP_39_535  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_536_fu_1915  |bnn_Pipeline_VITIS_LOOP_39_536  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_537_fu_1927  |bnn_Pipeline_VITIS_LOOP_39_537  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_538_fu_1939  |bnn_Pipeline_VITIS_LOOP_39_538  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_539_fu_1951  |bnn_Pipeline_VITIS_LOOP_39_539  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_540_fu_1965  |bnn_Pipeline_VITIS_LOOP_39_540  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_541_fu_1977  |bnn_Pipeline_VITIS_LOOP_39_541  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_542_fu_1990  |bnn_Pipeline_VITIS_LOOP_39_542  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_543_fu_2002  |bnn_Pipeline_VITIS_LOOP_39_543  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_544_fu_2015  |bnn_Pipeline_VITIS_LOOP_39_544  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_545_fu_2027  |bnn_Pipeline_VITIS_LOOP_39_545  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_546_fu_2039  |bnn_Pipeline_VITIS_LOOP_39_546  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_547_fu_2051  |bnn_Pipeline_VITIS_LOOP_39_547  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_548_fu_2065  |bnn_Pipeline_VITIS_LOOP_39_548  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_549_fu_2077  |bnn_Pipeline_VITIS_LOOP_39_549  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_550_fu_2090  |bnn_Pipeline_VITIS_LOOP_39_550  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_551_fu_2102  |bnn_Pipeline_VITIS_LOOP_39_551  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_552_fu_2116  |bnn_Pipeline_VITIS_LOOP_39_552  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_553_fu_2128  |bnn_Pipeline_VITIS_LOOP_39_553  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_554_fu_2141  |bnn_Pipeline_VITIS_LOOP_39_554  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_555_fu_2153  |bnn_Pipeline_VITIS_LOOP_39_555  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_556_fu_2166  |bnn_Pipeline_VITIS_LOOP_39_556  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_557_fu_2178  |bnn_Pipeline_VITIS_LOOP_39_557  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_558_fu_2191  |bnn_Pipeline_VITIS_LOOP_39_558  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_559_fu_2203  |bnn_Pipeline_VITIS_LOOP_39_559  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_560_fu_2216  |bnn_Pipeline_VITIS_LOOP_39_560  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_561_fu_2228  |bnn_Pipeline_VITIS_LOOP_39_561  |        0|   0|  56|  1039|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_562_fu_2240  |bnn_Pipeline_VITIS_LOOP_39_562  |        0|   0|  56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_8_fu_1775    |bnn_Pipeline_VITIS_LOOP_58_8    |        0|   0|  62|  1058|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_863_fu_1784  |bnn_Pipeline_VITIS_LOOP_58_863  |        0|   0|  62|  1026|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_864_fu_1793  |bnn_Pipeline_VITIS_LOOP_58_864  |        0|   0|  64|  1058|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_865_fu_1802  |bnn_Pipeline_VITIS_LOOP_58_865  |        0|   0|  64|  1058|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_866_fu_1811  |bnn_Pipeline_VITIS_LOOP_58_866  |        0|   0|  63|  1058|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_867_fu_1820  |bnn_Pipeline_VITIS_LOOP_58_867  |        0|   0|  64|  1058|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_868_fu_1829  |bnn_Pipeline_VITIS_LOOP_58_868  |        0|   0|  63|  1058|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_869_fu_1838  |bnn_Pipeline_VITIS_LOOP_58_869  |        0|   0|  62|   995|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_870_fu_1847  |bnn_Pipeline_VITIS_LOOP_58_870  |        0|   0|  64|  1058|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_871_fu_1856  |bnn_Pipeline_VITIS_LOOP_58_871  |        0|   0|  64|  1058|    0|
    |mul_7ns_6ns_12_1_1_U443                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U444                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U445                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U446                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U447                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U448                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U449                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U450                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U451                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U452                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U453                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U454                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U455                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U456                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U457                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U458                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U459                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U460                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U461                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U462                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U463                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U464                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U465                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U466                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U467                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U468                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U469                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U470                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U471                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U472                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_7ns_6ns_12_1_1_U473                     |mul_7ns_6ns_12_1_1              |        0|   0|   0|    33|    0|
    |mul_8ns_6ns_12_1_1_U442                     |mul_8ns_6ns_12_1_1              |        0|   0|   0|    41|    0|
    |sparsemux_9_2_32_1_1_U474                   |sparsemux_9_2_32_1_1            |        0|   0|   0|    20|    0|
    +--------------------------------------------+--------------------------------+---------+----+----+------+-----+
    |Total                                       |                                |        0|   0|4573| 62600|    0|
    +--------------------------------------------+--------------------------------+---------+----+----+------+-----+

    * DSP: 
    N/A

    * Memory: 
    +-------+----------------+---------+---+----+-----+------+-----+------+-------------+
    | Memory|     Module     | BRAM_18K| FF| LUT| URAM| Words| Bits| Banks| W*Bits*Banks|
    +-------+----------------+---------+---+----+-----+------+-----+------+-------------+
    |w1_U   |w1_ROM_AUTO_1R  |        8|  0|   0|    0|  3200|   32|     1|       102400|
    |w2_U   |w2_ROM_AUTO_1R  |        1|  0|   0|    0|   256|   32|     1|         8192|
    +-------+----------------+---------+---+----+-----+------+-----+------+-------------+
    |Total  |                |        9|  0|   0|    0|  3456|   64|     2|       110592|
    +-------+----------------+---------+---+----+-----+------+-----+------+-------------+

    * FIFO: 
    N/A

    * Expression: 
    +-----------------------------------+----------+----+---+----+------------+------------+
    |           Variable Name           | Operation| DSP| FF| LUT| Bitwidth P0| Bitwidth P1|
    +-----------------------------------+----------+----+---+----+------------+------------+
    |add_ln12_fu_4271_p2                |         +|   0|  0|  15|           8|           6|
    |add_ln28_10_fu_2931_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_11_fu_2980_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_12_fu_3032_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_13_fu_3081_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_14_fu_3130_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_15_fu_3189_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_16_fu_3251_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_17_fu_3313_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_18_fu_3365_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_19_fu_3425_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_1_fu_2400_p2              |         +|   0|  0|  12|          11|          11|
    |add_ln28_20_fu_3480_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_21_fu_3532_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_22_fu_3584_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_23_fu_3633_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_24_fu_3685_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_25_fu_3737_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_26_fu_3789_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_27_fu_3838_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_28_fu_3890_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_29_fu_3939_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_2_fu_2481_p2              |         +|   0|  0|  12|          11|          11|
    |add_ln28_30_fu_3988_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_31_fu_4206_p2             |         +|   0|  0|  12|          11|          11|
    |add_ln28_3_fu_2540_p2              |         +|   0|  0|  12|          11|          11|
    |add_ln28_4_fu_2600_p2              |         +|   0|  0|  12|          11|          11|
    |add_ln28_5_fu_2649_p2              |         +|   0|  0|  12|          11|          11|
    |add_ln28_6_fu_2698_p2              |         +|   0|  0|  12|          11|          11|
    |add_ln28_7_fu_2757_p2              |         +|   0|  0|  12|          11|          11|
    |add_ln28_8_fu_2819_p2              |         +|   0|  0|  12|          11|          11|
    |add_ln28_9_fu_2879_p2              |         +|   0|  0|  12|          11|          11|
    |add_ln28_fu_2432_p2                |         +|   0|  0|  12|          11|          11|
    |add_ln34_fu_6095_p2                |         +|   0|  0|  14|           7|           6|
    |add_ln47_10_fu_4957_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_11_fu_4994_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_12_fu_5051_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_13_fu_5088_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_14_fu_5134_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_15_fu_5168_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_16_fu_5214_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_17_fu_5251_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_18_fu_5300_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_19_fu_5337_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_1_fu_4338_p2              |         +|   0|  0|  14|           9|           9|
    |add_ln47_20_fu_5397_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_21_fu_5437_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_22_fu_5486_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_23_fu_5523_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_24_fu_5569_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_25_fu_5606_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_26_fu_5655_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_27_fu_5692_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_28_fu_5746_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_29_fu_5783_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_2_fu_4428_p2              |         +|   0|  0|  14|           9|           9|
    |add_ln47_30_fu_5843_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_31_fu_6040_p2             |         +|   0|  0|  14|           9|           9|
    |add_ln47_3_fu_4468_p2              |         +|   0|  0|  14|           9|           9|
    |add_ln47_4_fu_4708_p2              |         +|   0|  0|  14|           9|           9|
    |add_ln47_5_fu_4745_p2              |         +|   0|  0|  14|           9|           9|
    |add_ln47_6_fu_4791_p2              |         +|   0|  0|  14|           9|           9|
    |add_ln47_7_fu_4825_p2              |         +|   0|  0|  14|           9|           9|
    |add_ln47_8_fu_4871_p2              |         +|   0|  0|  14|           9|           9|
    |add_ln47_9_fu_4908_p2              |         +|   0|  0|  14|           9|           9|
    |add_ln47_fu_4388_p2                |         +|   0|  0|  14|           9|           9|
    |add_ln66_1_fu_6138_p2              |         +|   0|  0|  15|           8|           8|
    |add_ln66_2_fu_6160_p2              |         +|   0|  0|  15|           8|           8|
    |add_ln66_3_fu_6182_p2              |         +|   0|  0|  15|           8|           8|
    |add_ln66_4_fu_6204_p2              |         +|   0|  0|  15|           8|           8|
    |add_ln66_5_fu_6226_p2              |         +|   0|  0|  15|           8|           8|
    |add_ln66_6_fu_6248_p2              |         +|   0|  0|  15|           8|           8|
    |add_ln66_7_fu_6270_p2              |         +|   0|  0|  15|           8|           8|
    |add_ln66_8_fu_6292_p2              |         +|   0|  0|  15|           8|           8|
    |add_ln66_9_fu_6314_p2              |         +|   0|  0|  15|           8|           8|
    |add_ln66_fu_6116_p2                |         +|   0|  0|  15|           8|           8|
    |icmp_ln30_10_fu_2942_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_11_fu_2991_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_12_fu_3043_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_13_fu_3092_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_14_fu_3141_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_15_fu_3200_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_16_fu_3262_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_17_fu_3324_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_18_fu_3376_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_19_fu_3436_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_1_fu_2411_p2             |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_20_fu_3491_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_21_fu_3543_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_22_fu_3595_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_23_fu_3644_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_24_fu_3696_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_25_fu_3748_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_26_fu_3800_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_27_fu_3849_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_28_fu_3901_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_29_fu_3950_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_2_fu_2492_p2             |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_30_fu_3999_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_31_fu_4217_p2            |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_3_fu_2551_p2             |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_4_fu_2611_p2             |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_5_fu_2660_p2             |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_6_fu_2709_p2             |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_7_fu_2768_p2             |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_8_fu_2830_p2             |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_9_fu_2890_p2             |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln30_fu_2443_p2               |      icmp|   0|  0|  12|          11|           1|
    |icmp_ln49_10_fu_5005_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_11_fu_5011_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_12_fu_5099_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_13_fu_5105_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_14_fu_5179_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_15_fu_5185_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_16_fu_5262_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_17_fu_5268_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_18_fu_5348_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_19_fu_5354_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_1_fu_4359_p2             |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_20_fu_5448_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_21_fu_5454_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_22_fu_5534_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_23_fu_5540_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_24_fu_5617_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_25_fu_5623_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_26_fu_5703_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_27_fu_5709_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_28_fu_5794_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_29_fu_5800_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_2_fu_4454_p2             |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_30_fu_5869_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_31_fu_6051_p2            |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_3_fu_4489_p2             |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_4_fu_4756_p2             |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_5_fu_4762_p2             |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_6_fu_4836_p2             |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_7_fu_4842_p2             |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_8_fu_4919_p2             |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_9_fu_4925_p2             |      icmp|   0|  0|  14|           9|           1|
    |icmp_ln49_fu_4399_p2               |      icmp|   0|  0|  14|           9|           1|
    |ap_block_state134_on_subcall_done  |        or|   0|  0|   2|           1|           1|
    |or_ln30_1_fu_4100_p2               |        or|   0|  0|  28|          28|          28|
    |or_ln30_2_fu_4124_p2               |        or|   0|  0|  32|          32|          32|
    |or_ln30_3_fu_4144_p2               |        or|   0|  0|  25|          25|          25|
    |or_ln30_4_fu_4182_p2               |        or|   0|  0|  17|          17|          17|
    |or_ln30_5_fu_4223_p2               |        or|   0|  0|   2|           1|           1|
    |or_ln30_fu_4076_p2                 |        or|   0|  0|  26|          26|          26|
    |or_ln49_1_fu_5933_p2               |        or|   0|  0|  28|          28|          28|
    |or_ln49_2_fu_5957_p2               |        or|   0|  0|  32|          32|          32|
    |or_ln49_3_fu_5977_p2               |        or|   0|  0|  25|          25|          25|
    |or_ln49_4_fu_6016_p2               |        or|   0|  0|  17|          17|          17|
    |or_ln49_5_fu_6057_p2               |        or|   0|  0|   2|           1|           1|
    |or_ln49_fu_5909_p2                 |        or|   0|  0|  26|          26|          26|
    |select_ln49_fu_5806_p3             |    select|   0|  0|  32|           1|          32|
    +-----------------------------------+----------+----+---+----+------------+------------+
    |Total                              |          |   0|  0|2137|        1635|        1087|
    +-----------------------------------+----------+----+---+----+------------+------------+

    * Multiplexer: 
    +-----------------------+-----+-----------+-----+-----------+
    |          Name         | LUT | Input Size| Bits| Total Bits|
    +-----------------------+-----+-----------+-----+-----------+
    |IN_r_address0          |  147|         33|    5|        165|
    |IN_r_ce0               |  147|         33|    1|         33|
    |X1_1_fu_786            |    9|          2|   32|         64|
    |X1_2_fu_790            |    9|          2|   32|         64|
    |X1_3_fu_794            |    9|          2|   32|         64|
    |X1_fu_782              |    9|          2|   32|         64|
    |X2_1_fu_802            |    9|          2|   32|         64|
    |X2_fu_798              |    9|          2|   32|         64|
    |ap_NS_fsm              |  748|        140|    1|        140|
    |i_1_fu_806             |    9|          2|    7|         14|
    |i_fu_482               |    9|          2|    8|         16|
    |layer1_address0_local  |  147|         33|    7|        231|
    |layer1_d0_local        |  147|         33|   32|       1056|
    |layer2_address0_local  |   87|         18|    6|        108|
    |layer2_address1_local  |   65|         16|    6|         96|
    |layer2_d0_local        |   87|         18|   32|        576|
    |layer2_d1_local        |   65|         16|   32|        512|
    |w1_address0            |  147|         33|   12|        396|
    |w1_ce0                 |  147|         33|    1|         33|
    |w2_address0            |  147|         33|    8|        264|
    |w2_ce0                 |  147|         33|    1|         33|
    |ys_address0_local      |   31|          6|    4|         24|
    |ys_address1_local      |   31|          6|    4|         24|
    |ys_d0_local            |   31|          6|   32|        192|
    |ys_d1_local            |   31|          6|   32|        192|
    +-----------------------+-----+-----------+-----+-----------+
    |Total                  | 2424|        512|  423|       4489|
    +-----------------------+-----+-----------+-----+-----------+

    * Register: 
    +---------------------------------------------------------+-----+----+-----+-----------+
    |                           Name                          |  FF | LUT| Bits| Const Bits|
    +---------------------------------------------------------+-----+----+-----+-----------+
    |X1_1_fu_786                                              |   32|   0|   32|          0|
    |X1_1_load_reg_6872                                       |   32|   0|   32|          0|
    |X1_2_fu_790                                              |   32|   0|   32|          0|
    |X1_2_load_reg_6908                                       |   32|   0|   32|          0|
    |X1_3_fu_794                                              |   32|   0|   32|          0|
    |X1_3_load_reg_6944                                       |   32|   0|   32|          0|
    |X1_fu_782                                                |   32|   0|   32|          0|
    |X1_load_reg_6836                                         |   32|   0|   32|          0|
    |X2_1_fu_802                                              |   32|   0|   32|          0|
    |X2_1_load_reg_7544                                       |   32|   0|   32|          0|
    |X2_fu_798                                                |   32|   0|   32|          0|
    |X2_load_reg_7530                                         |   32|   0|   32|          0|
    |ap_CS_fsm                                                |  139|   0|  139|          0|
    |grp_bnn_Pipeline_1_fu_1435_ap_start_reg                  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_210_fu_1543_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_211_fu_1553_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_212_fu_1563_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_213_fu_1573_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_214_fu_1583_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_215_fu_1593_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_216_fu_1603_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_217_fu_1613_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_218_fu_1623_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_219_fu_1633_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_21_fu_1453_ap_start_reg   |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_220_fu_1643_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_221_fu_1653_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_222_fu_1663_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_223_fu_1673_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_224_fu_1683_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_225_fu_1693_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_226_fu_1703_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_227_fu_1713_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_228_fu_1723_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_229_fu_1733_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_22_fu_1463_ap_start_reg   |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_230_fu_1743_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_231_fu_1753_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_23_fu_1473_ap_start_reg   |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_24_fu_1483_ap_start_reg   |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_25_fu_1493_ap_start_reg   |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_26_fu_1503_ap_start_reg   |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_27_fu_1513_ap_start_reg   |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_28_fu_1523_ap_start_reg   |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_29_fu_1533_ap_start_reg   |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_17_2_fu_1443_ap_start_reg    |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_532_fu_1865_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_533_fu_1877_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_534_fu_1889_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_535_fu_1901_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_536_fu_1915_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_537_fu_1927_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_538_fu_1939_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_539_fu_1951_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_540_fu_1965_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_541_fu_1977_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_542_fu_1990_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_543_fu_2002_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_544_fu_2015_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_545_fu_2027_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_546_fu_2039_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_547_fu_2051_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_548_fu_2065_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_549_fu_2077_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_550_fu_2090_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_551_fu_2102_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_552_fu_2116_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_553_fu_2128_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_554_fu_2141_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_555_fu_2153_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_556_fu_2166_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_557_fu_2178_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_558_fu_2191_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_559_fu_2203_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_560_fu_2216_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_561_fu_2228_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_562_fu_2240_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_39_5_fu_1763_ap_start_reg    |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_863_fu_1784_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_864_fu_1793_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_865_fu_1802_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_866_fu_1811_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_867_fu_1820_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_868_fu_1829_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_869_fu_1838_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_870_fu_1847_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_871_fu_1856_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_58_8_fu_1775_ap_start_reg    |    1|   0|    1|          0|
    |i_1_fu_806                                               |    7|   0|    7|          0|
    |i_fu_482                                                 |    8|   0|    8|          0|
    |icmp_ln30_10_reg_7182                                    |    1|   0|    1|          0|
    |icmp_ln30_11_reg_7197                                    |    1|   0|    1|          0|
    |icmp_ln30_12_reg_7212                                    |    1|   0|    1|          0|
    |icmp_ln30_13_reg_7227                                    |    1|   0|    1|          0|
    |icmp_ln30_14_reg_7242                                    |    1|   0|    1|          0|
    |icmp_ln30_15_reg_7277                                    |    1|   0|    1|          0|
    |icmp_ln30_16_reg_7292                                    |    1|   0|    1|          0|
    |icmp_ln30_17_reg_7312                                    |    1|   0|    1|          0|
    |icmp_ln30_18_reg_7327                                    |    1|   0|    1|          0|
    |icmp_ln30_19_reg_7349                                    |    1|   0|    1|          0|
    |icmp_ln30_1_reg_7005                                     |    1|   0|    1|          0|
    |icmp_ln30_20_reg_7364                                    |    1|   0|    1|          0|
    |icmp_ln30_21_reg_7379                                    |    1|   0|    1|          0|
    |icmp_ln30_22_reg_7394                                    |    1|   0|    1|          0|
    |icmp_ln30_23_reg_7409                                    |    1|   0|    1|          0|
    |icmp_ln30_24_reg_7424                                    |    1|   0|    1|          0|
    |icmp_ln30_25_reg_7439                                    |    1|   0|    1|          0|
    |icmp_ln30_26_reg_7454                                    |    1|   0|    1|          0|
    |icmp_ln30_27_reg_7469                                    |    1|   0|    1|          0|
    |icmp_ln30_28_reg_7484                                    |    1|   0|    1|          0|
    |icmp_ln30_29_reg_7499                                    |    1|   0|    1|          0|
    |icmp_ln30_2_reg_7025                                     |    1|   0|    1|          0|
    |icmp_ln30_30_reg_7514                                    |    1|   0|    1|          0|
    |icmp_ln30_3_reg_7047                                     |    1|   0|    1|          0|
    |icmp_ln30_4_reg_7069                                     |    1|   0|    1|          0|
    |icmp_ln30_5_reg_7084                                     |    1|   0|    1|          0|
    |icmp_ln30_6_reg_7099                                     |    1|   0|    1|          0|
    |icmp_ln30_7_reg_7125                                     |    1|   0|    1|          0|
    |icmp_ln30_8_reg_7145                                     |    1|   0|    1|          0|
    |icmp_ln30_9_reg_7167                                     |    1|   0|    1|          0|
    |icmp_ln30_reg_7010                                       |    1|   0|    1|          0|
    |icmp_ln49_10_reg_7814                                    |    1|   0|    1|          0|
    |icmp_ln49_11_reg_7819                                    |    1|   0|    1|          0|
    |icmp_ln49_12_reg_7829                                    |    1|   0|    1|          0|
    |icmp_ln49_13_reg_7834                                    |    1|   0|    1|          0|
    |icmp_ln49_14_reg_7839                                    |    1|   0|    1|          0|
    |icmp_ln49_15_reg_7844                                    |    1|   0|    1|          0|
    |icmp_ln49_16_reg_7849                                    |    1|   0|    1|          0|
    |icmp_ln49_17_reg_7854                                    |    1|   0|    1|          0|
    |icmp_ln49_18_reg_7859                                    |    1|   0|    1|          0|
    |icmp_ln49_19_reg_7864                                    |    1|   0|    1|          0|
    |icmp_ln49_1_reg_7576                                     |    1|   0|    1|          0|
    |icmp_ln49_20_reg_7874                                    |    1|   0|    1|          0|
    |icmp_ln49_21_reg_7879                                    |    1|   0|    1|          0|
    |icmp_ln49_22_reg_7884                                    |    1|   0|    1|          0|
    |icmp_ln49_23_reg_7889                                    |    1|   0|    1|          0|
    |icmp_ln49_24_reg_7894                                    |    1|   0|    1|          0|
    |icmp_ln49_25_reg_7899                                    |    1|   0|    1|          0|
    |icmp_ln49_26_reg_7904                                    |    1|   0|    1|          0|
    |icmp_ln49_27_reg_7909                                    |    1|   0|    1|          0|
    |icmp_ln49_28_reg_7919                                    |    1|   0|    1|          0|
    |icmp_ln49_29_reg_7924                                    |    1|   0|    1|          0|
    |icmp_ln49_2_reg_7591                                     |    1|   0|    1|          0|
    |icmp_ln49_3_reg_7608                                     |    1|   0|    1|          0|
    |icmp_ln49_4_reg_7784                                     |    1|   0|    1|          0|
    |icmp_ln49_5_reg_7789                                     |    1|   0|    1|          0|
    |icmp_ln49_6_reg_7794                                     |    1|   0|    1|          0|
    |icmp_ln49_7_reg_7799                                     |    1|   0|    1|          0|
    |icmp_ln49_8_reg_7804                                     |    1|   0|    1|          0|
    |icmp_ln49_9_reg_7809                                     |    1|   0|    1|          0|
    |icmp_ln49_reg_7586                                       |    1|   0|    1|          0|
    |mul_ln18_10_reg_7162                                     |   12|   0|   12|          0|
    |mul_ln18_11_reg_7177                                     |   12|   0|   12|          0|
    |mul_ln18_12_reg_7192                                     |   12|   0|   12|          0|
    |mul_ln18_13_reg_7207                                     |   12|   0|   12|          0|
    |mul_ln18_14_reg_7222                                     |   12|   0|   12|          0|
    |mul_ln18_15_reg_7237                                     |   12|   0|   12|          0|
    |mul_ln18_16_reg_7272                                     |   12|   0|   12|          0|
    |mul_ln18_17_reg_7287                                     |   12|   0|   12|          0|
    |mul_ln18_18_reg_7307                                     |   12|   0|   12|          0|
    |mul_ln18_19_reg_7322                                     |   12|   0|   12|          0|
    |mul_ln18_1_reg_6985                                      |   12|   0|   12|          0|
    |mul_ln18_20_reg_7344                                     |   12|   0|   12|          0|
    |mul_ln18_21_reg_7359                                     |   12|   0|   12|          0|
    |mul_ln18_22_reg_7374                                     |   12|   0|   12|          0|
    |mul_ln18_23_reg_7389                                     |   12|   0|   12|          0|
    |mul_ln18_24_reg_7404                                     |   12|   0|   12|          0|
    |mul_ln18_25_reg_7419                                     |   12|   0|   12|          0|
    |mul_ln18_26_reg_7434                                     |   12|   0|   12|          0|
    |mul_ln18_27_reg_7449                                     |   12|   0|   12|          0|
    |mul_ln18_28_reg_7464                                     |   12|   0|   12|          0|
    |mul_ln18_29_reg_7479                                     |   12|   0|   12|          0|
    |mul_ln18_2_reg_7000                                      |   12|   0|   12|          0|
    |mul_ln18_30_reg_7494                                     |   12|   0|   12|          0|
    |mul_ln18_31_reg_7509                                     |   12|   0|   12|          0|
    |mul_ln18_3_reg_7020                                      |   12|   0|   12|          0|
    |mul_ln18_4_reg_7042                                      |   12|   0|   12|          0|
    |mul_ln18_5_reg_7064                                      |   12|   0|   12|          0|
    |mul_ln18_6_reg_7079                                      |   12|   0|   12|          0|
    |mul_ln18_7_reg_7094                                      |   12|   0|   12|          0|
    |mul_ln18_8_reg_7120                                      |   12|   0|   12|          0|
    |mul_ln18_9_reg_7140                                      |   12|   0|   12|          0|
    |mul_ln18_reg_6824                                        |   12|   0|   12|          0|
    |or_ln12_10_reg_7187                                      |    3|   0|    7|          4|
    |or_ln12_11_reg_7202                                      |    4|   0|    7|          3|
    |or_ln12_12_reg_7217                                      |    3|   0|    7|          4|
    |or_ln12_13_reg_7232                                      |    3|   0|    7|          4|
    |or_ln12_14_reg_7267                                      |    2|   0|    7|          5|
    |or_ln12_15_reg_7282                                      |    5|   0|    7|          2|
    |or_ln12_16_reg_7302                                      |    4|   0|    7|          3|
    |or_ln12_17_reg_7317                                      |    4|   0|    7|          3|
    |or_ln12_18_reg_7339                                      |    3|   0|    7|          4|
    |or_ln12_19_reg_7354                                      |    4|   0|    7|          3|
    |or_ln12_1_reg_6995                                       |    5|   0|    7|          2|
    |or_ln12_20_reg_7369                                      |    3|   0|    7|          4|
    |or_ln12_21_reg_7384                                      |    3|   0|    7|          4|
    |or_ln12_22_reg_7399                                      |    2|   0|    7|          5|
    |or_ln12_23_reg_7414                                      |    4|   0|    7|          3|
    |or_ln12_24_reg_7429                                      |    3|   0|    7|          4|
    |or_ln12_25_reg_7444                                      |    3|   0|    7|          4|
    |or_ln12_26_reg_7459                                      |    2|   0|    7|          5|
    |or_ln12_27_reg_7474                                      |    3|   0|    7|          4|
    |or_ln12_28_reg_7489                                      |    2|   0|    7|          5|
    |or_ln12_29_reg_7504                                      |    2|   0|    7|          5|
    |or_ln12_2_reg_7015                                       |    5|   0|    7|          2|
    |or_ln12_3_reg_7037                                       |    4|   0|    7|          3|
    |or_ln12_4_reg_7059                                       |    5|   0|    7|          2|
    |or_ln12_5_reg_7074                                       |    4|   0|    7|          3|
    |or_ln12_6_reg_7089                                       |    4|   0|    7|          3|
    |or_ln12_7_reg_7115                                       |    3|   0|    7|          4|
    |or_ln12_8_reg_7135                                       |    5|   0|    7|          2|
    |or_ln12_9_reg_7157                                       |    4|   0|    7|          3|
    |or_ln12_s_reg_7172                                       |    4|   0|    7|          3|
    |or_ln_reg_6980                                           |    6|   0|    7|          1|
    |tmp_15_reg_6990                                          |    5|   0|    5|          0|
    |tmp_16_reg_7030                                          |    4|   0|    4|          0|
    |tmp_17_reg_7104                                          |    3|   0|    3|          0|
    |tmp_18_reg_7130                                          |    2|   0|    2|          0|
    |tmp_20_reg_7297                                          |    2|   0|    2|          0|
    |tmp_2236_reg_7052                                        |    1|   0|    1|          0|
    |tmp_2237_reg_7150                                        |    1|   0|    1|          0|
    |tmp_2238_reg_7332                                        |    1|   0|    1|          0|
    |tmp_2240_reg_7613                                        |    1|   0|    1|          0|
    |tmp_2241_reg_7697                                        |    1|   0|    1|          0|
    |tmp_2242_reg_7670                                        |    1|   0|    1|          0|
    |tmp_2243_reg_7757                                        |    1|   0|    1|          0|
    |tmp_27_reg_7558                                          |    5|   0|    5|          0|
    |tmp_28_reg_7563                                          |    5|   0|    8|          3|
    |tmp_29_reg_7568                                          |    4|   0|    4|          0|
    |tmp_30_reg_7581                                          |    4|   0|    8|          4|
    |tmp_31_reg_7596                                          |    3|   0|    3|          0|
    |tmp_32_reg_7627                                          |    4|   0|    8|          4|
    |tmp_33_reg_7632                                          |    3|   0|    8|          5|
    |tmp_34_reg_7637                                          |    2|   0|    2|          0|
    |tmp_35_reg_7657                                          |    2|   0|    2|          0|
    |tmp_36_reg_7665                                          |    4|   0|    8|          4|
    |tmp_37_reg_7682                                          |    3|   0|    8|          5|
    |tmp_38_reg_7687                                          |    3|   0|    8|          5|
    |tmp_39_reg_7692                                          |    2|   0|    8|          6|
    |tmp_40_reg_7734                                          |    3|   0|    3|          0|
    |tmp_41_reg_7739                                          |    4|   0|    8|          4|
    |tmp_42_reg_7744                                          |    2|   0|    2|          0|
    |tmp_43_reg_7752                                          |    3|   0|    8|          5|
    |tmp_44_reg_7769                                          |    3|   0|    8|          5|
    |tmp_45_reg_7774                                          |    2|   0|    8|          6|
    |tmp_46_reg_7779                                          |    3|   0|    8|          5|
    |tmp_47_reg_7824                                          |    2|   0|    8|          6|
    |tmp_48_reg_7869                                          |    2|   0|    8|          6|
    |tmp_49_reg_7914                                          |    1|   0|    8|          7|
    |trunc_ln30_1_reg_7247                                    |    2|   0|    2|          0|
    |trunc_ln34_reg_7525                                      |    6|   0|    6|          0|
    +---------------------------------------------------------+-----+----+-----+-----------+
    |Total                                                    | 1269|   0| 1455|        186|
    +---------------------------------------------------------+-----+----+-----+-----------+



================================================================
== Interface
================================================================
* Summary: 
+-----------------+-----+-----+------------+--------------+--------------+
|    RTL Ports    | Dir | Bits|  Protocol  | Source Object|    C Type    |
+-----------------+-----+-----+------------+--------------+--------------+
|ap_clk           |   in|    1|  ap_ctrl_hs|           bnn|  return value|
|ap_rst           |   in|    1|  ap_ctrl_hs|           bnn|  return value|
|ap_start         |   in|    1|  ap_ctrl_hs|           bnn|  return value|
|ap_done          |  out|    1|  ap_ctrl_hs|           bnn|  return value|
|ap_idle          |  out|    1|  ap_ctrl_hs|           bnn|  return value|
|ap_ready         |  out|    1|  ap_ctrl_hs|           bnn|  return value|
|IN_r_address0    |  out|    5|   ap_memory|          IN_r|         array|
|IN_r_ce0         |  out|    1|   ap_memory|          IN_r|         array|
|IN_r_q0          |   in|   32|   ap_memory|          IN_r|         array|
|ys_address0      |  out|    4|   ap_memory|            ys|         array|
|ys_ce0           |  out|    1|   ap_memory|            ys|         array|
|ys_we0           |  out|    1|   ap_memory|            ys|         array|
|ys_d0            |  out|   32|   ap_memory|            ys|         array|
|ys_address1      |  out|    4|   ap_memory|            ys|         array|
|ys_ce1           |  out|    1|   ap_memory|            ys|         array|
|ys_we1           |  out|    1|   ap_memory|            ys|         array|
|ys_d1            |  out|   32|   ap_memory|            ys|         array|
|layer1_address0  |  out|    7|   ap_memory|        layer1|         array|
|layer1_ce0       |  out|    1|   ap_memory|        layer1|         array|
|layer1_we0       |  out|    1|   ap_memory|        layer1|         array|
|layer1_d0        |  out|   32|   ap_memory|        layer1|         array|
|layer2_address0  |  out|    6|   ap_memory|        layer2|         array|
|layer2_ce0       |  out|    1|   ap_memory|        layer2|         array|
|layer2_we0       |  out|    1|   ap_memory|        layer2|         array|
|layer2_d0        |  out|   32|   ap_memory|        layer2|         array|
|layer2_address1  |  out|    6|   ap_memory|        layer2|         array|
|layer2_ce1       |  out|    1|   ap_memory|        layer2|         array|
|layer2_we1       |  out|    1|   ap_memory|        layer2|         array|
|layer2_d1        |  out|   32|   ap_memory|        layer2|         array|
+-----------------+-----+-----+------------+--------------+--------------+

rm bnn_test.bin
