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
python3 /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/../../scripts/gen_hls_runner_script.py -c /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/__hls_config__.ini -i bnn.cpp -o bnn.tcl --part xc7z020clg400-1 --component bnn.comp 
sh /home/linux/ieng6/students/519/gam009/wes237c/scripts/run_checked.sh "bnn.comp/hls/syn/report/bnn_csynth.rpt" "HLS synthesis" vitis-run --mode hls --tcl bnn.tcl

****** vitis-run v2024.2 (64-bit)
  **** SW Build 5239630 on 2024-11-10-11:19:46
  **** Start of session at: Wed Dec  2 13:56:04 2026
    ** Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
    ** Copyright 2022-2024 Advanced Micro Devices, Inc. All Rights Reserved.

  **** HLS Build v2024.2 5238294
Sourcing Tcl script '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.tcl'
INFO: [HLS 200-1510] Running: open_component bnn.comp -reset 
INFO: [HLS 200-10] Creating and opening project '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp'.
INFO: [HLS 200-10] Creating and opening solution '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls'.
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
INFO: [HLS 200-111] Finished File checks and directory preparation: CPU user time: 0.13 seconds. CPU system time: 0.05 seconds. Elapsed time: 7.76 seconds; current allocated memory: 659.238 MB.
INFO: [HLS 200-10] Analyzing design file 'bnn.cpp' ... 
INFO: [HLS 200-111] Finished Source Code Analysis and Preprocessing: CPU user time: 6.41 seconds. CPU system time: 1.17 seconds. Elapsed time: 7.97 seconds; current allocated memory: 660.707 MB.
INFO: [HLS 200-777] Using interface defaults for 'Vivado' flow target.
INFO: [HLS 200-1995] There were 189 instructions in the design after the 'Compile/Link' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,312 instructions in the design after the 'Unroll/Inline (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,119 instructions in the design after the 'Unroll/Inline (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,118 instructions in the design after the 'Unroll/Inline (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,118 instructions in the design after the 'Unroll/Inline (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,119 instructions in the design after the 'Array/Struct (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,119 instructions in the design after the 'Array/Struct (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,119 instructions in the design after the 'Array/Struct (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,119 instructions in the design after the 'Array/Struct (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,119 instructions in the design after the 'Array/Struct (step 5)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,119 instructions in the design after the 'Performance (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,119 instructions in the design after the 'Performance (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,796 instructions in the design after the 'Performance (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,172 instructions in the design after the 'Performance (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,178 instructions in the design after the 'HW Transforms (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 3,192 instructions in the design after the 'HW Transforms (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 214-291] Loop 'VITIS_LOOP_56_8' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:56:22)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_59_9' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:59:24)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_37_5' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:37:22)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_40_6' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:40:24)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_15_2' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:15:22)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_21_3' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:21:24)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_56_8' (bnn.cpp:56:22) in function 'bnn' completely with a factor of 2 (bnn.cpp:5:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_59_9' (bnn.cpp:59:24) in function 'bnn' completely with a factor of 32 (bnn.cpp:5:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_37_5' (bnn.cpp:37:22) in function 'bnn' completely with a factor of 4 (bnn.cpp:5:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_40_6' (bnn.cpp:40:24) in function 'bnn' completely with a factor of 32 (bnn.cpp:5:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_15_2' (bnn.cpp:15:22) in function 'bnn' completely with a factor of 25 (bnn.cpp:5:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_21_3' (bnn.cpp:21:24) in function 'bnn' completely with a factor of 32 (bnn.cpp:5:0)
INFO: [HLS 214-376] automatically set the pipeline for Loop< unknown> at  
INFO: [HLS 214-449] Automatically partitioning array '_ZL2w1' dimension 2 completely based on constant index. (./golden.h:19:0)
INFO: [HLS 214-449] Automatically partitioning array '_ZL2w2' dimension 2 completely based on constant index. (./golden.h:150:0)
INFO: [HLS 214-449] Automatically partitioning array '_ZL2w3' dimension 2 completely based on constant index. (./golden.h:217:0)
INFO: [HLS 214-421] Automatically partitioning small array 'X1' completely based on array size. (bnn.cpp:6:16)
INFO: [HLS 214-421] Automatically partitioning small array 'X2' completely based on array size. (bnn.cpp:7:16)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=2' for array 'w1' due to pipeline pragma (bnn.cpp:11:9)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=2' for array 'w2' due to pipeline pragma (bnn.cpp:33:9)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=2' for array 'w3' due to pipeline pragma (./golden.h:217:0)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=1' for array 'X1' due to pipeline pragma (bnn.cpp:6:16)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=1' for array 'X2' due to pipeline pragma (bnn.cpp:7:16)
INFO: [HLS 214-248] Applying array_partition to '_ZL2w3': Complete partitioning on dimension 2. (./golden.h:217:0)
INFO: [HLS 214-248] Applying array_partition to '_ZL2w2': Complete partitioning on dimension 2. (./golden.h:150:0)
INFO: [HLS 214-248] Applying array_partition to '_ZL2w1': Complete partitioning on dimension 2. (./golden.h:19:0)
INFO: [HLS 214-248] Applying array_partition to 'X1': Complete partitioning on dimension 1. (bnn.cpp:6:16)
INFO: [HLS 214-248] Applying array_partition to 'X2': Complete partitioning on dimension 1. (bnn.cpp:7:16)
INFO: [HLS 200-111] Finished Compiling Optimization and Transform: CPU user time: 6.58 seconds. CPU system time: 1 seconds. Elapsed time: 9.97 seconds; current allocated memory: 670.797 MB.
INFO: [HLS 200-111] Finished Checking Pragmas: CPU user time: 0 seconds. CPU system time: 0 seconds. Elapsed time: 0 seconds; current allocated memory: 670.797 MB.
INFO: [HLS 200-10] Starting code transformations ...
INFO: [HLS 200-111] Finished Standard Transforms: CPU user time: 0.13 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.16 seconds; current allocated memory: 676.551 MB.
INFO: [HLS 200-10] Checking synthesizability ...
INFO: [HLS 200-111] Finished Checking Synthesizability: CPU user time: 11.05 seconds. CPU system time: 0 seconds. Elapsed time: 11.07 seconds; current allocated memory: 677.066 MB.
INFO: [XFORM 203-401] Performing if-conversion on hyperblock from (bnn.cpp:33:9) to (bnn.cpp:32:20) in function 'bnn'... converting 3 basic blocks.
INFO: [XFORM 203-11] Balancing expressions in function 'bnn' (bnn.cpp:5:20)...973 expression(s) balanced.
INFO: [HLS 200-111] Finished Loop, function and other optimizations: CPU user time: 11.86 seconds. CPU system time: 0 seconds. Elapsed time: 11.89 seconds; current allocated memory: 710.066 MB.
INFO: [HLS 200-111] Finished Architecture Synthesis: CPU user time: 5.58 seconds. CPU system time: 0.03 seconds. Elapsed time: 5.62 seconds; current allocated memory: 763.660 MB.
INFO: [HLS 200-10] Starting hardware synthesis ...
INFO: [HLS 200-10] Synthesizing 'bnn' ...
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'Loop 1'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 1, loop 'Loop 1'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.19 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.33 seconds; current allocated memory: 765.691 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.05 seconds. CPU system time: 0 seconds. Elapsed time: 0.09 seconds; current allocated memory: 765.691 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_10_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_10_1'.
INFO: [HLS 200-1470] Pipelining result : Target II = 1, Final II = 1, Depth = 6, loop 'VITIS_LOOP_10_1'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 2.98 seconds. CPU system time: 0.07 seconds. Elapsed time: 3.1 seconds; current allocated memory: 828.363 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 2.3 seconds. CPU system time: 0.07 seconds. Elapsed time: 3.35 seconds; current allocated memory: 828.363 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_32_4' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_32_4'.
INFO: [HLS 200-1470] Pipelining result : Target II = 1, Final II = 1, Depth = 5, loop 'VITIS_LOOP_32_4'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 1.45 seconds. CPU system time: 0.08 seconds. Elapsed time: 2.71 seconds; current allocated memory: 828.363 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.2 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.4 seconds; current allocated memory: 828.363 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_51_7' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_51_7'.
INFO: [HLS 200-1470] Pipelining result : Target II = 1, Final II = 1, Depth = 4, loop 'VITIS_LOOP_51_7'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.38 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.61 seconds; current allocated memory: 828.363 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.14 seconds. CPU system time: 0 seconds. Elapsed time: 0.23 seconds; current allocated memory: 828.363 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.34 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.46 seconds; current allocated memory: 829.594 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.38 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.48 seconds; current allocated memory: 829.770 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_1'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.29 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.45 seconds; current allocated memory: 830.406 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_10_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_10_1' pipeline 'VITIS_LOOP_10_1' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_10_1'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_0_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_1_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_2_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_3_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_4_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_5_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_6_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_7_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_8_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_9_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_10_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_11_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_12_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_13_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_14_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_15_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_16_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_17_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_18_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_19_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_20_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_21_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_22_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_23_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_10_1_p_ZL2w1_24_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 5.03 seconds. CPU system time: 0.13 seconds. Elapsed time: 5.51 seconds; current allocated memory: 883.652 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_32_4' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_32_4' pipeline 'VITIS_LOOP_32_4' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_32_4'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_32_4_p_ZL2w2_0_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_32_4_p_ZL2w2_1_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_32_4_p_ZL2w2_2_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_32_4_p_ZL2w2_3_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 4.59 seconds. CPU system time: 0.78 seconds. Elapsed time: 6.72 seconds; current allocated memory: 989.969 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_51_7' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_51_7' pipeline 'VITIS_LOOP_51_7' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_51_7'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_51_7_p_ZL2w3_0_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_51_7_p_ZL2w3_1_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.92 seconds. CPU system time: 0.17 seconds. Elapsed time: 1.36 seconds; current allocated memory: 1010.430 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/IN_r' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/ys' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer1' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer2' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on function 'bnn' to 'ap_ctrl_hs'.
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.66 seconds. CPU system time: 0.08 seconds. Elapsed time: 0.97 seconds; current allocated memory: 1.004 GB.
INFO: [HLS 200-111] Finished Generating all RTL models: CPU user time: 1.65 seconds. CPU system time: 0.37 seconds. Elapsed time: 3.76 seconds; current allocated memory: 1.021 GB.
INFO: [HLS 200-111] Finished Updating report files: CPU user time: 1.61 seconds. CPU system time: 0.11 seconds. Elapsed time: 1.95 seconds; current allocated memory: 1.065 GB.
INFO: [VHDL 208-304] Generating VHDL RTL for bnn.
INFO: [VLOG 209-307] Generating Verilog RTL for bnn.
INFO: [HLS 200-790] **** Loop Constraint Status: All loop constraints were satisfied.
INFO: [HLS 200-789] **** Estimated Fmax: 140.81 MHz
INFO: [HLS 200-2161] Finished Command csynth_design Elapsed time: 00:01:27; Allocated memory: 447.570 MB.
INFO: [HLS 200-112] Total CPU user time: 72.96 seconds. Total CPU system time: 6.17 seconds. Total elapsed time: 104.37 seconds; peak allocated memory: 1.065 GB.
INFO: [vitis-run 60-791] Total elapsed time: 0h 1m 46s
INFO: [vitis-run 60-1662] Stopping dispatch session having empty uuid.
touch bnn.comp/.csynth
cp -f bnn.comp/hls/syn/report/bnn_csynth.rpt /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls


================================================================
== Vitis HLS Report for 'bnn'
================================================================
* Date:           Wed Dec  2 13:57:44 2026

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
    +---------+---------+----------+----------+-----+-----+---------+
    |  Latency (cycles) |  Latency (absolute) |  Interval | Pipeline|
    |   min   |   max   |    min   |    max   | min | max |   Type  |
    +---------+---------+----------+----------+-----+-----+---------+
    |      241|      241|  2.410 us|  2.410 us|  242|  242|       no|
    +---------+---------+----------+----------+-----+-----+---------+

    + Detail: 
        * Instance: 
        +------------------------------------------+------------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+
        |                                          |                              |  Latency (cycles) |   Latency (absolute)  |  Interval |                    Pipeline                    |
        |                 Instance                 |            Module            |   min   |   max   |    min    |    max    | min | max |                      Type                      |
        +------------------------------------------+------------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+
        |grp_bnn_Pipeline_1_fu_418                 |bnn_Pipeline_1                |        6|        6|  60.000 ns|  60.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_10_1_fu_426   |bnn_Pipeline_VITIS_LOOP_10_1  |      134|      134|   1.340 us|   1.340 us|  129|  129|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_32_4_fu_1276  |bnn_Pipeline_VITIS_LOOP_32_4  |       69|       69|   0.690 us|   0.690 us|   65|   65|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_51_7_fu_1300  |bnn_Pipeline_VITIS_LOOP_51_7  |       14|       14|   0.140 us|   0.140 us|   11|   11|  loop auto-rewind stp (delay=0 clock cycles(s))|
        +------------------------------------------+------------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+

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
|Expression       |        -|    -|       -|      -|    -|
|FIFO             |        -|    -|       -|      -|    -|
|Instance         |       29|    -|    1687|  25630|    -|
|Memory           |        -|    -|       -|      -|    -|
|Multiplexer      |        -|    -|       0|    230|    -|
|Register         |        -|    -|   13093|      -|    -|
+-----------------+---------+-----+--------+-------+-----+
|Total            |       29|    0|   14780|  25860|    0|
+-----------------+---------+-----+--------+-------+-----+
|Available        |      280|  220|  106400|  53200|    0|
+-----------------+---------+-----+--------+-------+-----+
|Utilization (%)  |       10|    0|      13|     48|    0|
+-----------------+---------+-----+--------+-------+-----+

+ Detail: 
    * Instance: 
    +------------------------------------------+------------------------------+---------+----+------+-------+-----+
    |                 Instance                 |            Module            | BRAM_18K| DSP|  FF  |  LUT  | URAM|
    +------------------------------------------+------------------------------+---------+----+------+-------+-----+
    |grp_bnn_Pipeline_1_fu_418                 |bnn_Pipeline_1                |        0|   0|     5|     51|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_10_1_fu_426   |bnn_Pipeline_VITIS_LOOP_10_1  |       25|   0|  1102|  19361|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_32_4_fu_1276  |bnn_Pipeline_VITIS_LOOP_32_4  |        4|   0|   398|   4217|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_51_7_fu_1300  |bnn_Pipeline_VITIS_LOOP_51_7  |        0|   0|   182|   2001|    0|
    +------------------------------------------+------------------------------+---------+----+------+-------+-----+
    |Total                                     |                              |       29|   0|  1687|  25630|    0|
    +------------------------------------------+------------------------------+---------+----+------+-------+-----+

    * DSP: 
    N/A

    * Memory: 
    N/A

    * FIFO: 
    N/A

    * Expression: 
    N/A

    * Multiplexer: 
    +---------------------+-----+-----------+-----+-----------+
    |         Name        | LUT | Input Size| Bits| Total Bits|
    +---------------------+-----+-----------+-----+-----------+
    |IN_r_address0_local  |   65|         14|    5|         70|
    |IN_r_address1_local  |   65|         13|    5|         65|
    |ap_NS_fsm            |  100|         20|    1|         20|
    +---------------------+-----+-----------+-----+-----------+
    |Total                |  230|         47|   11|        155|
    +---------------------+-----+-----------+-----+-----------+

    * Register: 
    +-------------------------------------------------------+-----+----+-----+-----------+
    |                          Name                         |  FF | LUT| Bits| Const Bits|
    +-------------------------------------------------------+-----+----+-----+-----------+
    |IN_r_load_10_reg_6026                                  |   32|   0|   32|          0|
    |IN_r_load_11_reg_6351                                  |   32|   0|   32|          0|
    |IN_r_load_12_reg_6356                                  |   32|   0|   32|          0|
    |IN_r_load_13_reg_6681                                  |   32|   0|   32|          0|
    |IN_r_load_14_reg_6686                                  |   32|   0|   32|          0|
    |IN_r_load_15_reg_7011                                  |   32|   0|   32|          0|
    |IN_r_load_16_reg_7016                                  |   32|   0|   32|          0|
    |IN_r_load_17_reg_7341                                  |   32|   0|   32|          0|
    |IN_r_load_18_reg_7346                                  |   32|   0|   32|          0|
    |IN_r_load_19_reg_7671                                  |   32|   0|   32|          0|
    |IN_r_load_1_reg_4701                                   |   32|   0|   32|          0|
    |IN_r_load_20_reg_7676                                  |   32|   0|   32|          0|
    |IN_r_load_21_reg_8001                                  |   32|   0|   32|          0|
    |IN_r_load_22_reg_8006                                  |   32|   0|   32|          0|
    |IN_r_load_23_reg_8343                                  |   32|   0|   32|          0|
    |IN_r_load_24_reg_8348                                  |   32|   0|   32|          0|
    |IN_r_load_2_reg_4706                                   |   32|   0|   32|          0|
    |IN_r_load_3_reg_5031                                   |   32|   0|   32|          0|
    |IN_r_load_4_reg_5036                                   |   32|   0|   32|          0|
    |IN_r_load_5_reg_5361                                   |   32|   0|   32|          0|
    |IN_r_load_6_reg_5366                                   |   32|   0|   32|          0|
    |IN_r_load_7_reg_5691                                   |   32|   0|   32|          0|
    |IN_r_load_8_reg_5696                                   |   32|   0|   32|          0|
    |IN_r_load_9_reg_6021                                   |   32|   0|   32|          0|
    |IN_r_load_reg_4531                                     |   32|   0|   32|          0|
    |ap_CS_fsm                                              |   19|   0|   19|          0|
    |grp_bnn_Pipeline_1_fu_418_ap_start_reg                 |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_10_1_fu_426_ap_start_reg   |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_32_4_fu_1276_ap_start_reg  |    1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_51_7_fu_1300_ap_start_reg  |    1|   0|    1|          0|
    |trunc_ln16_1000_reg_5836                               |   25|   0|   25|          0|
    |trunc_ln16_1001_reg_5841                               |   26|   0|   26|          0|
    |trunc_ln16_1002_reg_5846                               |   27|   0|   27|          0|
    |trunc_ln16_1003_reg_5851                               |   28|   0|   28|          0|
    |trunc_ln16_1004_reg_5856                               |   29|   0|   29|          0|
    |trunc_ln16_1005_reg_5861                               |   30|   0|   30|          0|
    |trunc_ln16_1006_reg_5866                               |   31|   0|   31|          0|
    |trunc_ln16_1007_reg_5871                               |    2|   0|    2|          0|
    |trunc_ln16_1008_reg_5876                               |    3|   0|    3|          0|
    |trunc_ln16_1009_reg_5881                               |    4|   0|    4|          0|
    |trunc_ln16_1010_reg_5886                               |    5|   0|    5|          0|
    |trunc_ln16_1011_reg_5891                               |    6|   0|    6|          0|
    |trunc_ln16_1012_reg_5896                               |    7|   0|    7|          0|
    |trunc_ln16_1013_reg_5901                               |    8|   0|    8|          0|
    |trunc_ln16_1014_reg_5906                               |    9|   0|    9|          0|
    |trunc_ln16_1015_reg_5911                               |   10|   0|   10|          0|
    |trunc_ln16_1016_reg_5916                               |   11|   0|   11|          0|
    |trunc_ln16_1017_reg_5921                               |   12|   0|   12|          0|
    |trunc_ln16_1018_reg_5926                               |   13|   0|   13|          0|
    |trunc_ln16_1019_reg_5931                               |   14|   0|   14|          0|
    |trunc_ln16_1020_reg_5936                               |   15|   0|   15|          0|
    |trunc_ln16_1021_reg_5941                               |   16|   0|   16|          0|
    |trunc_ln16_1022_reg_5946                               |   17|   0|   17|          0|
    |trunc_ln16_1023_reg_5951                               |   18|   0|   18|          0|
    |trunc_ln16_1024_reg_5956                               |   19|   0|   19|          0|
    |trunc_ln16_1025_reg_5961                               |   20|   0|   20|          0|
    |trunc_ln16_1026_reg_5966                               |   21|   0|   21|          0|
    |trunc_ln16_1027_reg_5971                               |   22|   0|   22|          0|
    |trunc_ln16_1028_reg_5976                               |   23|   0|   23|          0|
    |trunc_ln16_1029_reg_5981                               |   24|   0|   24|          0|
    |trunc_ln16_1030_reg_5986                               |   25|   0|   25|          0|
    |trunc_ln16_1031_reg_5991                               |   26|   0|   26|          0|
    |trunc_ln16_1032_reg_5996                               |   27|   0|   27|          0|
    |trunc_ln16_1033_reg_6001                               |   28|   0|   28|          0|
    |trunc_ln16_1034_reg_6006                               |   29|   0|   29|          0|
    |trunc_ln16_1035_reg_6011                               |   30|   0|   30|          0|
    |trunc_ln16_1036_reg_6016                               |   31|   0|   31|          0|
    |trunc_ln16_1037_reg_6051                               |    2|   0|    2|          0|
    |trunc_ln16_1038_reg_6056                               |    3|   0|    3|          0|
    |trunc_ln16_1039_reg_6061                               |    4|   0|    4|          0|
    |trunc_ln16_1040_reg_6066                               |    5|   0|    5|          0|
    |trunc_ln16_1041_reg_6071                               |    6|   0|    6|          0|
    |trunc_ln16_1042_reg_6076                               |    7|   0|    7|          0|
    |trunc_ln16_1043_reg_6081                               |    8|   0|    8|          0|
    |trunc_ln16_1044_reg_6086                               |    9|   0|    9|          0|
    |trunc_ln16_1045_reg_6091                               |   10|   0|   10|          0|
    |trunc_ln16_1046_reg_6096                               |   11|   0|   11|          0|
    |trunc_ln16_1047_reg_6101                               |   12|   0|   12|          0|
    |trunc_ln16_1048_reg_6106                               |   13|   0|   13|          0|
    |trunc_ln16_1049_reg_6111                               |   14|   0|   14|          0|
    |trunc_ln16_1050_reg_6116                               |   15|   0|   15|          0|
    |trunc_ln16_1051_reg_6121                               |   16|   0|   16|          0|
    |trunc_ln16_1052_reg_6126                               |   17|   0|   17|          0|
    |trunc_ln16_1053_reg_6131                               |   18|   0|   18|          0|
    |trunc_ln16_1054_reg_6136                               |   19|   0|   19|          0|
    |trunc_ln16_1055_reg_6141                               |   20|   0|   20|          0|
    |trunc_ln16_1056_reg_6146                               |   21|   0|   21|          0|
    |trunc_ln16_1057_reg_6151                               |   22|   0|   22|          0|
    |trunc_ln16_1058_reg_6156                               |   23|   0|   23|          0|
    |trunc_ln16_1059_reg_6161                               |   24|   0|   24|          0|
    |trunc_ln16_1060_reg_6166                               |   25|   0|   25|          0|
    |trunc_ln16_1061_reg_6171                               |   26|   0|   26|          0|
    |trunc_ln16_1062_reg_6176                               |   27|   0|   27|          0|
    |trunc_ln16_1063_reg_6181                               |   28|   0|   28|          0|
    |trunc_ln16_1064_reg_6186                               |   29|   0|   29|          0|
    |trunc_ln16_1065_reg_6191                               |   30|   0|   30|          0|
    |trunc_ln16_1066_reg_6196                               |   31|   0|   31|          0|
    |trunc_ln16_1067_reg_6201                               |    2|   0|    2|          0|
    |trunc_ln16_1068_reg_6206                               |    3|   0|    3|          0|
    |trunc_ln16_1069_reg_6211                               |    4|   0|    4|          0|
    |trunc_ln16_1070_reg_6216                               |    5|   0|    5|          0|
    |trunc_ln16_1071_reg_6221                               |    6|   0|    6|          0|
    |trunc_ln16_1072_reg_6226                               |    7|   0|    7|          0|
    |trunc_ln16_1073_reg_6231                               |    8|   0|    8|          0|
    |trunc_ln16_1074_reg_6236                               |    9|   0|    9|          0|
    |trunc_ln16_1075_reg_6241                               |   10|   0|   10|          0|
    |trunc_ln16_1076_reg_6246                               |   11|   0|   11|          0|
    |trunc_ln16_1077_reg_6251                               |   12|   0|   12|          0|
    |trunc_ln16_1078_reg_6256                               |   13|   0|   13|          0|
    |trunc_ln16_1079_reg_6261                               |   14|   0|   14|          0|
    |trunc_ln16_1080_reg_6266                               |   15|   0|   15|          0|
    |trunc_ln16_1081_reg_6271                               |   16|   0|   16|          0|
    |trunc_ln16_1082_reg_6276                               |   17|   0|   17|          0|
    |trunc_ln16_1083_reg_6281                               |   18|   0|   18|          0|
    |trunc_ln16_1084_reg_6286                               |   19|   0|   19|          0|
    |trunc_ln16_1085_reg_6291                               |   20|   0|   20|          0|
    |trunc_ln16_1086_reg_6296                               |   21|   0|   21|          0|
    |trunc_ln16_1087_reg_6301                               |   22|   0|   22|          0|
    |trunc_ln16_1088_reg_6306                               |   23|   0|   23|          0|
    |trunc_ln16_1089_reg_6311                               |   24|   0|   24|          0|
    |trunc_ln16_1090_reg_6316                               |   25|   0|   25|          0|
    |trunc_ln16_1091_reg_6321                               |   26|   0|   26|          0|
    |trunc_ln16_1092_reg_6326                               |   27|   0|   27|          0|
    |trunc_ln16_1093_reg_6331                               |   28|   0|   28|          0|
    |trunc_ln16_1094_reg_6336                               |   29|   0|   29|          0|
    |trunc_ln16_1095_reg_6341                               |   30|   0|   30|          0|
    |trunc_ln16_1096_reg_6346                               |   31|   0|   31|          0|
    |trunc_ln16_1097_reg_6381                               |    2|   0|    2|          0|
    |trunc_ln16_1098_reg_6386                               |    3|   0|    3|          0|
    |trunc_ln16_1099_reg_6391                               |    4|   0|    4|          0|
    |trunc_ln16_1100_reg_6396                               |    5|   0|    5|          0|
    |trunc_ln16_1101_reg_6401                               |    6|   0|    6|          0|
    |trunc_ln16_1102_reg_6406                               |    7|   0|    7|          0|
    |trunc_ln16_1103_reg_6411                               |    8|   0|    8|          0|
    |trunc_ln16_1104_reg_6416                               |    9|   0|    9|          0|
    |trunc_ln16_1105_reg_6421                               |   10|   0|   10|          0|
    |trunc_ln16_1106_reg_6426                               |   11|   0|   11|          0|
    |trunc_ln16_1107_reg_6431                               |   12|   0|   12|          0|
    |trunc_ln16_1108_reg_6436                               |   13|   0|   13|          0|
    |trunc_ln16_1109_reg_6441                               |   14|   0|   14|          0|
    |trunc_ln16_1110_reg_6446                               |   15|   0|   15|          0|
    |trunc_ln16_1111_reg_6451                               |   16|   0|   16|          0|
    |trunc_ln16_1112_reg_6456                               |   17|   0|   17|          0|
    |trunc_ln16_1113_reg_6461                               |   18|   0|   18|          0|
    |trunc_ln16_1114_reg_6466                               |   19|   0|   19|          0|
    |trunc_ln16_1115_reg_6471                               |   20|   0|   20|          0|
    |trunc_ln16_1116_reg_6476                               |   21|   0|   21|          0|
    |trunc_ln16_1117_reg_6481                               |   22|   0|   22|          0|
    |trunc_ln16_1118_reg_6486                               |   23|   0|   23|          0|
    |trunc_ln16_1119_reg_6491                               |   24|   0|   24|          0|
    |trunc_ln16_1120_reg_6496                               |   25|   0|   25|          0|
    |trunc_ln16_1121_reg_6501                               |   26|   0|   26|          0|
    |trunc_ln16_1122_reg_6506                               |   27|   0|   27|          0|
    |trunc_ln16_1123_reg_6511                               |   28|   0|   28|          0|
    |trunc_ln16_1124_reg_6516                               |   29|   0|   29|          0|
    |trunc_ln16_1125_reg_6521                               |   30|   0|   30|          0|
    |trunc_ln16_1126_reg_6526                               |   31|   0|   31|          0|
    |trunc_ln16_1127_reg_6531                               |    2|   0|    2|          0|
    |trunc_ln16_1128_reg_6536                               |    3|   0|    3|          0|
    |trunc_ln16_1129_reg_6541                               |    4|   0|    4|          0|
    |trunc_ln16_1130_reg_6546                               |    5|   0|    5|          0|
    |trunc_ln16_1131_reg_6551                               |    6|   0|    6|          0|
    |trunc_ln16_1132_reg_6556                               |    7|   0|    7|          0|
    |trunc_ln16_1133_reg_6561                               |    8|   0|    8|          0|
    |trunc_ln16_1134_reg_6566                               |    9|   0|    9|          0|
    |trunc_ln16_1135_reg_6571                               |   10|   0|   10|          0|
    |trunc_ln16_1136_reg_6576                               |   11|   0|   11|          0|
    |trunc_ln16_1137_reg_6581                               |   12|   0|   12|          0|
    |trunc_ln16_1138_reg_6586                               |   13|   0|   13|          0|
    |trunc_ln16_1139_reg_6591                               |   14|   0|   14|          0|
    |trunc_ln16_1140_reg_6596                               |   15|   0|   15|          0|
    |trunc_ln16_1141_reg_6601                               |   16|   0|   16|          0|
    |trunc_ln16_1142_reg_6606                               |   17|   0|   17|          0|
    |trunc_ln16_1143_reg_6611                               |   18|   0|   18|          0|
    |trunc_ln16_1144_reg_6616                               |   19|   0|   19|          0|
    |trunc_ln16_1145_reg_6621                               |   20|   0|   20|          0|
    |trunc_ln16_1146_reg_6626                               |   21|   0|   21|          0|
    |trunc_ln16_1147_reg_6631                               |   22|   0|   22|          0|
    |trunc_ln16_1148_reg_6636                               |   23|   0|   23|          0|
    |trunc_ln16_1149_reg_6641                               |   24|   0|   24|          0|
    |trunc_ln16_1150_reg_6646                               |   25|   0|   25|          0|
    |trunc_ln16_1151_reg_6651                               |   26|   0|   26|          0|
    |trunc_ln16_1152_reg_6656                               |   27|   0|   27|          0|
    |trunc_ln16_1153_reg_6661                               |   28|   0|   28|          0|
    |trunc_ln16_1154_reg_6666                               |   29|   0|   29|          0|
    |trunc_ln16_1155_reg_6671                               |   30|   0|   30|          0|
    |trunc_ln16_1156_reg_6676                               |   31|   0|   31|          0|
    |trunc_ln16_1157_reg_6711                               |    2|   0|    2|          0|
    |trunc_ln16_1158_reg_6716                               |    3|   0|    3|          0|
    |trunc_ln16_1159_reg_6721                               |    4|   0|    4|          0|
    |trunc_ln16_1160_reg_6726                               |    5|   0|    5|          0|
    |trunc_ln16_1161_reg_6731                               |    6|   0|    6|          0|
    |trunc_ln16_1162_reg_6736                               |    7|   0|    7|          0|
    |trunc_ln16_1163_reg_6741                               |    8|   0|    8|          0|
    |trunc_ln16_1164_reg_6746                               |    9|   0|    9|          0|
    |trunc_ln16_1165_reg_6751                               |   10|   0|   10|          0|
    |trunc_ln16_1166_reg_6756                               |   11|   0|   11|          0|
    |trunc_ln16_1167_reg_6761                               |   12|   0|   12|          0|
    |trunc_ln16_1168_reg_6766                               |   13|   0|   13|          0|
    |trunc_ln16_1169_reg_6771                               |   14|   0|   14|          0|
    |trunc_ln16_1170_reg_6776                               |   15|   0|   15|          0|
    |trunc_ln16_1171_reg_6781                               |   16|   0|   16|          0|
    |trunc_ln16_1172_reg_6786                               |   17|   0|   17|          0|
    |trunc_ln16_1173_reg_6791                               |   18|   0|   18|          0|
    |trunc_ln16_1174_reg_6796                               |   19|   0|   19|          0|
    |trunc_ln16_1175_reg_6801                               |   20|   0|   20|          0|
    |trunc_ln16_1176_reg_6806                               |   21|   0|   21|          0|
    |trunc_ln16_1177_reg_6811                               |   22|   0|   22|          0|
    |trunc_ln16_1178_reg_6816                               |   23|   0|   23|          0|
    |trunc_ln16_1179_reg_6821                               |   24|   0|   24|          0|
    |trunc_ln16_1180_reg_6826                               |   25|   0|   25|          0|
    |trunc_ln16_1181_reg_6831                               |   26|   0|   26|          0|
    |trunc_ln16_1182_reg_6836                               |   27|   0|   27|          0|
    |trunc_ln16_1183_reg_6841                               |   28|   0|   28|          0|
    |trunc_ln16_1184_reg_6846                               |   29|   0|   29|          0|
    |trunc_ln16_1185_reg_6851                               |   30|   0|   30|          0|
    |trunc_ln16_1186_reg_6856                               |   31|   0|   31|          0|
    |trunc_ln16_1187_reg_6861                               |    2|   0|    2|          0|
    |trunc_ln16_1188_reg_6866                               |    3|   0|    3|          0|
    |trunc_ln16_1189_reg_6871                               |    4|   0|    4|          0|
    |trunc_ln16_1190_reg_6876                               |    5|   0|    5|          0|
    |trunc_ln16_1191_reg_6881                               |    6|   0|    6|          0|
    |trunc_ln16_1192_reg_6886                               |    7|   0|    7|          0|
    |trunc_ln16_1193_reg_6891                               |    8|   0|    8|          0|
    |trunc_ln16_1194_reg_6896                               |    9|   0|    9|          0|
    |trunc_ln16_1195_reg_6901                               |   10|   0|   10|          0|
    |trunc_ln16_1196_reg_6906                               |   11|   0|   11|          0|
    |trunc_ln16_1197_reg_6911                               |   12|   0|   12|          0|
    |trunc_ln16_1198_reg_6916                               |   13|   0|   13|          0|
    |trunc_ln16_1199_reg_6921                               |   14|   0|   14|          0|
    |trunc_ln16_1200_reg_6926                               |   15|   0|   15|          0|
    |trunc_ln16_1201_reg_6931                               |   16|   0|   16|          0|
    |trunc_ln16_1202_reg_6936                               |   17|   0|   17|          0|
    |trunc_ln16_1203_reg_6941                               |   18|   0|   18|          0|
    |trunc_ln16_1204_reg_6946                               |   19|   0|   19|          0|
    |trunc_ln16_1205_reg_6951                               |   20|   0|   20|          0|
    |trunc_ln16_1206_reg_6956                               |   21|   0|   21|          0|
    |trunc_ln16_1207_reg_6961                               |   22|   0|   22|          0|
    |trunc_ln16_1208_reg_6966                               |   23|   0|   23|          0|
    |trunc_ln16_1209_reg_6971                               |   24|   0|   24|          0|
    |trunc_ln16_1210_reg_6976                               |   25|   0|   25|          0|
    |trunc_ln16_1211_reg_6981                               |   26|   0|   26|          0|
    |trunc_ln16_1212_reg_6986                               |   27|   0|   27|          0|
    |trunc_ln16_1213_reg_6991                               |   28|   0|   28|          0|
    |trunc_ln16_1214_reg_6996                               |   29|   0|   29|          0|
    |trunc_ln16_1215_reg_7001                               |   30|   0|   30|          0|
    |trunc_ln16_1216_reg_7006                               |   31|   0|   31|          0|
    |trunc_ln16_1217_reg_7041                               |    2|   0|    2|          0|
    |trunc_ln16_1218_reg_7046                               |    3|   0|    3|          0|
    |trunc_ln16_1219_reg_7051                               |    4|   0|    4|          0|
    |trunc_ln16_1220_reg_7056                               |    5|   0|    5|          0|
    |trunc_ln16_1221_reg_7061                               |    6|   0|    6|          0|
    |trunc_ln16_1222_reg_7066                               |    7|   0|    7|          0|
    |trunc_ln16_1223_reg_7071                               |    8|   0|    8|          0|
    |trunc_ln16_1224_reg_7076                               |    9|   0|    9|          0|
    |trunc_ln16_1225_reg_7081                               |   10|   0|   10|          0|
    |trunc_ln16_1226_reg_7086                               |   11|   0|   11|          0|
    |trunc_ln16_1227_reg_7091                               |   12|   0|   12|          0|
    |trunc_ln16_1228_reg_7096                               |   13|   0|   13|          0|
    |trunc_ln16_1229_reg_7101                               |   14|   0|   14|          0|
    |trunc_ln16_1230_reg_7106                               |   15|   0|   15|          0|
    |trunc_ln16_1231_reg_7111                               |   16|   0|   16|          0|
    |trunc_ln16_1232_reg_7116                               |   17|   0|   17|          0|
    |trunc_ln16_1233_reg_7121                               |   18|   0|   18|          0|
    |trunc_ln16_1234_reg_7126                               |   19|   0|   19|          0|
    |trunc_ln16_1235_reg_7131                               |   20|   0|   20|          0|
    |trunc_ln16_1236_reg_7136                               |   21|   0|   21|          0|
    |trunc_ln16_1237_reg_7141                               |   22|   0|   22|          0|
    |trunc_ln16_1238_reg_7146                               |   23|   0|   23|          0|
    |trunc_ln16_1239_reg_7151                               |   24|   0|   24|          0|
    |trunc_ln16_1240_reg_7156                               |   25|   0|   25|          0|
    |trunc_ln16_1241_reg_7161                               |   26|   0|   26|          0|
    |trunc_ln16_1242_reg_7166                               |   27|   0|   27|          0|
    |trunc_ln16_1243_reg_7171                               |   28|   0|   28|          0|
    |trunc_ln16_1244_reg_7176                               |   29|   0|   29|          0|
    |trunc_ln16_1245_reg_7181                               |   30|   0|   30|          0|
    |trunc_ln16_1246_reg_7186                               |   31|   0|   31|          0|
    |trunc_ln16_1247_reg_7191                               |    2|   0|    2|          0|
    |trunc_ln16_1248_reg_7196                               |    3|   0|    3|          0|
    |trunc_ln16_1249_reg_7201                               |    4|   0|    4|          0|
    |trunc_ln16_1250_reg_7206                               |    5|   0|    5|          0|
    |trunc_ln16_1251_reg_7211                               |    6|   0|    6|          0|
    |trunc_ln16_1252_reg_7216                               |    7|   0|    7|          0|
    |trunc_ln16_1253_reg_7221                               |    8|   0|    8|          0|
    |trunc_ln16_1254_reg_7226                               |    9|   0|    9|          0|
    |trunc_ln16_1255_reg_7231                               |   10|   0|   10|          0|
    |trunc_ln16_1256_reg_7236                               |   11|   0|   11|          0|
    |trunc_ln16_1257_reg_7241                               |   12|   0|   12|          0|
    |trunc_ln16_1258_reg_7246                               |   13|   0|   13|          0|
    |trunc_ln16_1259_reg_7251                               |   14|   0|   14|          0|
    |trunc_ln16_1260_reg_7256                               |   15|   0|   15|          0|
    |trunc_ln16_1261_reg_7261                               |   16|   0|   16|          0|
    |trunc_ln16_1262_reg_7266                               |   17|   0|   17|          0|
    |trunc_ln16_1263_reg_7271                               |   18|   0|   18|          0|
    |trunc_ln16_1264_reg_7276                               |   19|   0|   19|          0|
    |trunc_ln16_1265_reg_7281                               |   20|   0|   20|          0|
    |trunc_ln16_1266_reg_7286                               |   21|   0|   21|          0|
    |trunc_ln16_1267_reg_7291                               |   22|   0|   22|          0|
    |trunc_ln16_1268_reg_7296                               |   23|   0|   23|          0|
    |trunc_ln16_1269_reg_7301                               |   24|   0|   24|          0|
    |trunc_ln16_1270_reg_7306                               |   25|   0|   25|          0|
    |trunc_ln16_1271_reg_7311                               |   26|   0|   26|          0|
    |trunc_ln16_1272_reg_7316                               |   27|   0|   27|          0|
    |trunc_ln16_1273_reg_7321                               |   28|   0|   28|          0|
    |trunc_ln16_1274_reg_7326                               |   29|   0|   29|          0|
    |trunc_ln16_1275_reg_7331                               |   30|   0|   30|          0|
    |trunc_ln16_1276_reg_7336                               |   31|   0|   31|          0|
    |trunc_ln16_1277_reg_7371                               |    2|   0|    2|          0|
    |trunc_ln16_1278_reg_7376                               |    3|   0|    3|          0|
    |trunc_ln16_1279_reg_7381                               |    4|   0|    4|          0|
    |trunc_ln16_1280_reg_7386                               |    5|   0|    5|          0|
    |trunc_ln16_1281_reg_7391                               |    6|   0|    6|          0|
    |trunc_ln16_1282_reg_7396                               |    7|   0|    7|          0|
    |trunc_ln16_1283_reg_7401                               |    8|   0|    8|          0|
    |trunc_ln16_1284_reg_7406                               |    9|   0|    9|          0|
    |trunc_ln16_1285_reg_7411                               |   10|   0|   10|          0|
    |trunc_ln16_1286_reg_7416                               |   11|   0|   11|          0|
    |trunc_ln16_1287_reg_7421                               |   12|   0|   12|          0|
    |trunc_ln16_1288_reg_7426                               |   13|   0|   13|          0|
    |trunc_ln16_1289_reg_7431                               |   14|   0|   14|          0|
    |trunc_ln16_1290_reg_7436                               |   15|   0|   15|          0|
    |trunc_ln16_1291_reg_7441                               |   16|   0|   16|          0|
    |trunc_ln16_1292_reg_7446                               |   17|   0|   17|          0|
    |trunc_ln16_1293_reg_7451                               |   18|   0|   18|          0|
    |trunc_ln16_1294_reg_7456                               |   19|   0|   19|          0|
    |trunc_ln16_1295_reg_7461                               |   20|   0|   20|          0|
    |trunc_ln16_1296_reg_7466                               |   21|   0|   21|          0|
    |trunc_ln16_1297_reg_7471                               |   22|   0|   22|          0|
    |trunc_ln16_1298_reg_7476                               |   23|   0|   23|          0|
    |trunc_ln16_1299_reg_7481                               |   24|   0|   24|          0|
    |trunc_ln16_1300_reg_7486                               |   25|   0|   25|          0|
    |trunc_ln16_1301_reg_7491                               |   26|   0|   26|          0|
    |trunc_ln16_1302_reg_7496                               |   27|   0|   27|          0|
    |trunc_ln16_1303_reg_7501                               |   28|   0|   28|          0|
    |trunc_ln16_1304_reg_7506                               |   29|   0|   29|          0|
    |trunc_ln16_1305_reg_7511                               |   30|   0|   30|          0|
    |trunc_ln16_1306_reg_7516                               |   31|   0|   31|          0|
    |trunc_ln16_1307_reg_7521                               |    2|   0|    2|          0|
    |trunc_ln16_1308_reg_7526                               |    3|   0|    3|          0|
    |trunc_ln16_1309_reg_7531                               |    4|   0|    4|          0|
    |trunc_ln16_1310_reg_7536                               |    5|   0|    5|          0|
    |trunc_ln16_1311_reg_7541                               |    6|   0|    6|          0|
    |trunc_ln16_1312_reg_7546                               |    7|   0|    7|          0|
    |trunc_ln16_1313_reg_7551                               |    8|   0|    8|          0|
    |trunc_ln16_1314_reg_7556                               |    9|   0|    9|          0|
    |trunc_ln16_1315_reg_7561                               |   10|   0|   10|          0|
    |trunc_ln16_1316_reg_7566                               |   11|   0|   11|          0|
    |trunc_ln16_1317_reg_7571                               |   12|   0|   12|          0|
    |trunc_ln16_1318_reg_7576                               |   13|   0|   13|          0|
    |trunc_ln16_1319_reg_7581                               |   14|   0|   14|          0|
    |trunc_ln16_1320_reg_7586                               |   15|   0|   15|          0|
    |trunc_ln16_1321_reg_7591                               |   16|   0|   16|          0|
    |trunc_ln16_1322_reg_7596                               |   17|   0|   17|          0|
    |trunc_ln16_1323_reg_7601                               |   18|   0|   18|          0|
    |trunc_ln16_1324_reg_7606                               |   19|   0|   19|          0|
    |trunc_ln16_1325_reg_7611                               |   20|   0|   20|          0|
    |trunc_ln16_1326_reg_7616                               |   21|   0|   21|          0|
    |trunc_ln16_1327_reg_7621                               |   22|   0|   22|          0|
    |trunc_ln16_1328_reg_7626                               |   23|   0|   23|          0|
    |trunc_ln16_1329_reg_7631                               |   24|   0|   24|          0|
    |trunc_ln16_1330_reg_7636                               |   25|   0|   25|          0|
    |trunc_ln16_1331_reg_7641                               |   26|   0|   26|          0|
    |trunc_ln16_1332_reg_7646                               |   27|   0|   27|          0|
    |trunc_ln16_1333_reg_7651                               |   28|   0|   28|          0|
    |trunc_ln16_1334_reg_7656                               |   29|   0|   29|          0|
    |trunc_ln16_1335_reg_7661                               |   30|   0|   30|          0|
    |trunc_ln16_1336_reg_7666                               |   31|   0|   31|          0|
    |trunc_ln16_1337_reg_7701                               |    2|   0|    2|          0|
    |trunc_ln16_1338_reg_7706                               |    3|   0|    3|          0|
    |trunc_ln16_1339_reg_7711                               |    4|   0|    4|          0|
    |trunc_ln16_1340_reg_7716                               |    5|   0|    5|          0|
    |trunc_ln16_1341_reg_7721                               |    6|   0|    6|          0|
    |trunc_ln16_1342_reg_7726                               |    7|   0|    7|          0|
    |trunc_ln16_1343_reg_7731                               |    8|   0|    8|          0|
    |trunc_ln16_1344_reg_7736                               |    9|   0|    9|          0|
    |trunc_ln16_1345_reg_7741                               |   10|   0|   10|          0|
    |trunc_ln16_1346_reg_7746                               |   11|   0|   11|          0|
    |trunc_ln16_1347_reg_7751                               |   12|   0|   12|          0|
    |trunc_ln16_1348_reg_7756                               |   13|   0|   13|          0|
    |trunc_ln16_1349_reg_7761                               |   14|   0|   14|          0|
    |trunc_ln16_1350_reg_7766                               |   15|   0|   15|          0|
    |trunc_ln16_1351_reg_7771                               |   16|   0|   16|          0|
    |trunc_ln16_1352_reg_7776                               |   17|   0|   17|          0|
    |trunc_ln16_1353_reg_7781                               |   18|   0|   18|          0|
    |trunc_ln16_1354_reg_7786                               |   19|   0|   19|          0|
    |trunc_ln16_1355_reg_7791                               |   20|   0|   20|          0|
    |trunc_ln16_1356_reg_7796                               |   21|   0|   21|          0|
    |trunc_ln16_1357_reg_7801                               |   22|   0|   22|          0|
    |trunc_ln16_1358_reg_7806                               |   23|   0|   23|          0|
    |trunc_ln16_1359_reg_7811                               |   24|   0|   24|          0|
    |trunc_ln16_1360_reg_7816                               |   25|   0|   25|          0|
    |trunc_ln16_1361_reg_7821                               |   26|   0|   26|          0|
    |trunc_ln16_1362_reg_7826                               |   27|   0|   27|          0|
    |trunc_ln16_1363_reg_7831                               |   28|   0|   28|          0|
    |trunc_ln16_1364_reg_7836                               |   29|   0|   29|          0|
    |trunc_ln16_1365_reg_7841                               |   30|   0|   30|          0|
    |trunc_ln16_1366_reg_7846                               |   31|   0|   31|          0|
    |trunc_ln16_1367_reg_7851                               |    2|   0|    2|          0|
    |trunc_ln16_1368_reg_7856                               |    3|   0|    3|          0|
    |trunc_ln16_1369_reg_7861                               |    4|   0|    4|          0|
    |trunc_ln16_1370_reg_7866                               |    5|   0|    5|          0|
    |trunc_ln16_1371_reg_7871                               |    6|   0|    6|          0|
    |trunc_ln16_1372_reg_7876                               |    7|   0|    7|          0|
    |trunc_ln16_1373_reg_7881                               |    8|   0|    8|          0|
    |trunc_ln16_1374_reg_7886                               |    9|   0|    9|          0|
    |trunc_ln16_1375_reg_7891                               |   10|   0|   10|          0|
    |trunc_ln16_1376_reg_7896                               |   11|   0|   11|          0|
    |trunc_ln16_1377_reg_7901                               |   12|   0|   12|          0|
    |trunc_ln16_1378_reg_7906                               |   13|   0|   13|          0|
    |trunc_ln16_1379_reg_7911                               |   14|   0|   14|          0|
    |trunc_ln16_1380_reg_7916                               |   15|   0|   15|          0|
    |trunc_ln16_1381_reg_7921                               |   16|   0|   16|          0|
    |trunc_ln16_1382_reg_7926                               |   17|   0|   17|          0|
    |trunc_ln16_1383_reg_7931                               |   18|   0|   18|          0|
    |trunc_ln16_1384_reg_7936                               |   19|   0|   19|          0|
    |trunc_ln16_1385_reg_7941                               |   20|   0|   20|          0|
    |trunc_ln16_1386_reg_7946                               |   21|   0|   21|          0|
    |trunc_ln16_1387_reg_7951                               |   22|   0|   22|          0|
    |trunc_ln16_1388_reg_7956                               |   23|   0|   23|          0|
    |trunc_ln16_1389_reg_7961                               |   24|   0|   24|          0|
    |trunc_ln16_1390_reg_7966                               |   25|   0|   25|          0|
    |trunc_ln16_1391_reg_7971                               |   26|   0|   26|          0|
    |trunc_ln16_1392_reg_7976                               |   27|   0|   27|          0|
    |trunc_ln16_1393_reg_7981                               |   28|   0|   28|          0|
    |trunc_ln16_1394_reg_7986                               |   29|   0|   29|          0|
    |trunc_ln16_1395_reg_7991                               |   30|   0|   30|          0|
    |trunc_ln16_1396_reg_7996                               |   31|   0|   31|          0|
    |trunc_ln16_1397_reg_8031                               |    2|   0|    2|          0|
    |trunc_ln16_1398_reg_8036                               |    3|   0|    3|          0|
    |trunc_ln16_1399_reg_8041                               |    4|   0|    4|          0|
    |trunc_ln16_1400_reg_8046                               |    5|   0|    5|          0|
    |trunc_ln16_1401_reg_8051                               |    6|   0|    6|          0|
    |trunc_ln16_1402_reg_8056                               |    7|   0|    7|          0|
    |trunc_ln16_1403_reg_8061                               |    8|   0|    8|          0|
    |trunc_ln16_1404_reg_8066                               |    9|   0|    9|          0|
    |trunc_ln16_1405_reg_8071                               |   10|   0|   10|          0|
    |trunc_ln16_1406_reg_8076                               |   11|   0|   11|          0|
    |trunc_ln16_1407_reg_8081                               |   12|   0|   12|          0|
    |trunc_ln16_1408_reg_8086                               |   13|   0|   13|          0|
    |trunc_ln16_1409_reg_8091                               |   14|   0|   14|          0|
    |trunc_ln16_1410_reg_8096                               |   15|   0|   15|          0|
    |trunc_ln16_1411_reg_8101                               |   16|   0|   16|          0|
    |trunc_ln16_1412_reg_8106                               |   17|   0|   17|          0|
    |trunc_ln16_1413_reg_8111                               |   18|   0|   18|          0|
    |trunc_ln16_1414_reg_8116                               |   19|   0|   19|          0|
    |trunc_ln16_1415_reg_8121                               |   20|   0|   20|          0|
    |trunc_ln16_1416_reg_8126                               |   21|   0|   21|          0|
    |trunc_ln16_1417_reg_8131                               |   22|   0|   22|          0|
    |trunc_ln16_1418_reg_8136                               |   23|   0|   23|          0|
    |trunc_ln16_1419_reg_8141                               |   24|   0|   24|          0|
    |trunc_ln16_1420_reg_8146                               |   25|   0|   25|          0|
    |trunc_ln16_1421_reg_8151                               |   26|   0|   26|          0|
    |trunc_ln16_1422_reg_8156                               |   27|   0|   27|          0|
    |trunc_ln16_1423_reg_8161                               |   28|   0|   28|          0|
    |trunc_ln16_1424_reg_8166                               |   29|   0|   29|          0|
    |trunc_ln16_1425_reg_8171                               |   30|   0|   30|          0|
    |trunc_ln16_1426_reg_8176                               |   31|   0|   31|          0|
    |trunc_ln16_1427_reg_8181                               |    2|   0|    2|          0|
    |trunc_ln16_1428_reg_8186                               |    3|   0|    3|          0|
    |trunc_ln16_1429_reg_8191                               |    4|   0|    4|          0|
    |trunc_ln16_1430_reg_8196                               |    5|   0|    5|          0|
    |trunc_ln16_1431_reg_8201                               |    6|   0|    6|          0|
    |trunc_ln16_1432_reg_8206                               |    7|   0|    7|          0|
    |trunc_ln16_1433_reg_8211                               |    8|   0|    8|          0|
    |trunc_ln16_1434_reg_8216                               |    9|   0|    9|          0|
    |trunc_ln16_1435_reg_8221                               |   10|   0|   10|          0|
    |trunc_ln16_1436_reg_8226                               |   11|   0|   11|          0|
    |trunc_ln16_1437_reg_8231                               |   12|   0|   12|          0|
    |trunc_ln16_1438_reg_8236                               |   13|   0|   13|          0|
    |trunc_ln16_1439_reg_8241                               |   14|   0|   14|          0|
    |trunc_ln16_1440_reg_8246                               |   15|   0|   15|          0|
    |trunc_ln16_1441_reg_8251                               |   16|   0|   16|          0|
    |trunc_ln16_1442_reg_8256                               |   17|   0|   17|          0|
    |trunc_ln16_1443_reg_8261                               |   18|   0|   18|          0|
    |trunc_ln16_1444_reg_8266                               |   19|   0|   19|          0|
    |trunc_ln16_1445_reg_8271                               |   20|   0|   20|          0|
    |trunc_ln16_1446_reg_8276                               |   21|   0|   21|          0|
    |trunc_ln16_1447_reg_8281                               |   22|   0|   22|          0|
    |trunc_ln16_1448_reg_8286                               |   23|   0|   23|          0|
    |trunc_ln16_1449_reg_8291                               |   24|   0|   24|          0|
    |trunc_ln16_1450_reg_8296                               |   25|   0|   25|          0|
    |trunc_ln16_1451_reg_8301                               |   26|   0|   26|          0|
    |trunc_ln16_1452_reg_8306                               |   27|   0|   27|          0|
    |trunc_ln16_1453_reg_8311                               |   28|   0|   28|          0|
    |trunc_ln16_1454_reg_8316                               |   29|   0|   29|          0|
    |trunc_ln16_1455_reg_8321                               |   30|   0|   30|          0|
    |trunc_ln16_1456_reg_8326                               |   31|   0|   31|          0|
    |trunc_ln16_1457_reg_8358                               |    2|   0|    2|          0|
    |trunc_ln16_1458_reg_8363                               |    3|   0|    3|          0|
    |trunc_ln16_1459_reg_8368                               |    4|   0|    4|          0|
    |trunc_ln16_1460_reg_8373                               |    5|   0|    5|          0|
    |trunc_ln16_1461_reg_8378                               |    6|   0|    6|          0|
    |trunc_ln16_1462_reg_8383                               |    7|   0|    7|          0|
    |trunc_ln16_1463_reg_8388                               |    8|   0|    8|          0|
    |trunc_ln16_1464_reg_8393                               |    9|   0|    9|          0|
    |trunc_ln16_1465_reg_8398                               |   10|   0|   10|          0|
    |trunc_ln16_1466_reg_8403                               |   11|   0|   11|          0|
    |trunc_ln16_1467_reg_8408                               |   12|   0|   12|          0|
    |trunc_ln16_1468_reg_8413                               |   13|   0|   13|          0|
    |trunc_ln16_1469_reg_8418                               |   14|   0|   14|          0|
    |trunc_ln16_1470_reg_8423                               |   15|   0|   15|          0|
    |trunc_ln16_1471_reg_8428                               |   16|   0|   16|          0|
    |trunc_ln16_1472_reg_8433                               |   17|   0|   17|          0|
    |trunc_ln16_1473_reg_8438                               |   18|   0|   18|          0|
    |trunc_ln16_1474_reg_8443                               |   19|   0|   19|          0|
    |trunc_ln16_1475_reg_8448                               |   20|   0|   20|          0|
    |trunc_ln16_1476_reg_8453                               |   21|   0|   21|          0|
    |trunc_ln16_1477_reg_8458                               |   22|   0|   22|          0|
    |trunc_ln16_1478_reg_8463                               |   23|   0|   23|          0|
    |trunc_ln16_1479_reg_8468                               |   24|   0|   24|          0|
    |trunc_ln16_1480_reg_8473                               |   25|   0|   25|          0|
    |trunc_ln16_1481_reg_8478                               |   26|   0|   26|          0|
    |trunc_ln16_1482_reg_8483                               |   27|   0|   27|          0|
    |trunc_ln16_1483_reg_8488                               |   28|   0|   28|          0|
    |trunc_ln16_1484_reg_8493                               |   29|   0|   29|          0|
    |trunc_ln16_1485_reg_8498                               |   30|   0|   30|          0|
    |trunc_ln16_1486_reg_8503                               |   31|   0|   31|          0|
    |trunc_ln16_744_reg_4721                                |    1|   0|    1|          0|
    |trunc_ln16_745_reg_4726                                |    1|   0|    1|          0|
    |trunc_ln16_746_reg_5051                                |    1|   0|    1|          0|
    |trunc_ln16_747_reg_5056                                |    1|   0|    1|          0|
    |trunc_ln16_748_reg_5381                                |    1|   0|    1|          0|
    |trunc_ln16_749_reg_5386                                |    1|   0|    1|          0|
    |trunc_ln16_750_reg_5711                                |    1|   0|    1|          0|
    |trunc_ln16_751_reg_5716                                |    1|   0|    1|          0|
    |trunc_ln16_752_reg_6041                                |    1|   0|    1|          0|
    |trunc_ln16_753_reg_6046                                |    1|   0|    1|          0|
    |trunc_ln16_754_reg_6371                                |    1|   0|    1|          0|
    |trunc_ln16_755_reg_6376                                |    1|   0|    1|          0|
    |trunc_ln16_756_reg_6701                                |    1|   0|    1|          0|
    |trunc_ln16_757_reg_6706                                |    1|   0|    1|          0|
    |trunc_ln16_758_reg_7031                                |    1|   0|    1|          0|
    |trunc_ln16_759_reg_7036                                |    1|   0|    1|          0|
    |trunc_ln16_760_reg_7361                                |    1|   0|    1|          0|
    |trunc_ln16_761_reg_7366                                |    1|   0|    1|          0|
    |trunc_ln16_762_reg_7691                                |    1|   0|    1|          0|
    |trunc_ln16_763_reg_7696                                |    1|   0|    1|          0|
    |trunc_ln16_764_reg_8021                                |    1|   0|    1|          0|
    |trunc_ln16_765_reg_8026                                |    1|   0|    1|          0|
    |trunc_ln16_766_reg_8353                                |    1|   0|    1|          0|
    |trunc_ln16_767_reg_4551                                |    2|   0|    2|          0|
    |trunc_ln16_768_reg_4556                                |    3|   0|    3|          0|
    |trunc_ln16_769_reg_4561                                |    4|   0|    4|          0|
    |trunc_ln16_770_reg_4566                                |    5|   0|    5|          0|
    |trunc_ln16_771_reg_4571                                |    6|   0|    6|          0|
    |trunc_ln16_772_reg_4576                                |    7|   0|    7|          0|
    |trunc_ln16_773_reg_4581                                |    8|   0|    8|          0|
    |trunc_ln16_774_reg_4586                                |    9|   0|    9|          0|
    |trunc_ln16_775_reg_4591                                |   10|   0|   10|          0|
    |trunc_ln16_776_reg_4596                                |   11|   0|   11|          0|
    |trunc_ln16_777_reg_4601                                |   12|   0|   12|          0|
    |trunc_ln16_778_reg_4606                                |   13|   0|   13|          0|
    |trunc_ln16_779_reg_4611                                |   14|   0|   14|          0|
    |trunc_ln16_780_reg_4616                                |   15|   0|   15|          0|
    |trunc_ln16_781_reg_4621                                |   16|   0|   16|          0|
    |trunc_ln16_782_reg_4626                                |   17|   0|   17|          0|
    |trunc_ln16_783_reg_4631                                |   18|   0|   18|          0|
    |trunc_ln16_784_reg_4636                                |   19|   0|   19|          0|
    |trunc_ln16_785_reg_4641                                |   20|   0|   20|          0|
    |trunc_ln16_786_reg_4646                                |   21|   0|   21|          0|
    |trunc_ln16_787_reg_4651                                |   22|   0|   22|          0|
    |trunc_ln16_788_reg_4656                                |   23|   0|   23|          0|
    |trunc_ln16_789_reg_4661                                |   24|   0|   24|          0|
    |trunc_ln16_790_reg_4666                                |   25|   0|   25|          0|
    |trunc_ln16_791_reg_4671                                |   26|   0|   26|          0|
    |trunc_ln16_792_reg_4676                                |   27|   0|   27|          0|
    |trunc_ln16_793_reg_4681                                |   28|   0|   28|          0|
    |trunc_ln16_794_reg_4686                                |   29|   0|   29|          0|
    |trunc_ln16_795_reg_4691                                |   30|   0|   30|          0|
    |trunc_ln16_796_reg_4696                                |   31|   0|   31|          0|
    |trunc_ln16_797_reg_4731                                |    2|   0|    2|          0|
    |trunc_ln16_798_reg_4736                                |    3|   0|    3|          0|
    |trunc_ln16_799_reg_4741                                |    4|   0|    4|          0|
    |trunc_ln16_800_reg_4746                                |    5|   0|    5|          0|
    |trunc_ln16_801_reg_4751                                |    6|   0|    6|          0|
    |trunc_ln16_802_reg_4756                                |    7|   0|    7|          0|
    |trunc_ln16_803_reg_4761                                |    8|   0|    8|          0|
    |trunc_ln16_804_reg_4766                                |    9|   0|    9|          0|
    |trunc_ln16_805_reg_4771                                |   10|   0|   10|          0|
    |trunc_ln16_806_reg_4776                                |   11|   0|   11|          0|
    |trunc_ln16_807_reg_4781                                |   12|   0|   12|          0|
    |trunc_ln16_808_reg_4786                                |   13|   0|   13|          0|
    |trunc_ln16_809_reg_4791                                |   14|   0|   14|          0|
    |trunc_ln16_810_reg_4796                                |   15|   0|   15|          0|
    |trunc_ln16_811_reg_4801                                |   16|   0|   16|          0|
    |trunc_ln16_812_reg_4806                                |   17|   0|   17|          0|
    |trunc_ln16_813_reg_4811                                |   18|   0|   18|          0|
    |trunc_ln16_814_reg_4816                                |   19|   0|   19|          0|
    |trunc_ln16_815_reg_4821                                |   20|   0|   20|          0|
    |trunc_ln16_816_reg_4826                                |   21|   0|   21|          0|
    |trunc_ln16_817_reg_4831                                |   22|   0|   22|          0|
    |trunc_ln16_818_reg_4836                                |   23|   0|   23|          0|
    |trunc_ln16_819_reg_4841                                |   24|   0|   24|          0|
    |trunc_ln16_820_reg_4846                                |   25|   0|   25|          0|
    |trunc_ln16_821_reg_4851                                |   26|   0|   26|          0|
    |trunc_ln16_822_reg_4856                                |   27|   0|   27|          0|
    |trunc_ln16_823_reg_4861                                |   28|   0|   28|          0|
    |trunc_ln16_824_reg_4866                                |   29|   0|   29|          0|
    |trunc_ln16_825_reg_4871                                |   30|   0|   30|          0|
    |trunc_ln16_826_reg_4876                                |   31|   0|   31|          0|
    |trunc_ln16_827_reg_4881                                |    2|   0|    2|          0|
    |trunc_ln16_828_reg_4886                                |    3|   0|    3|          0|
    |trunc_ln16_829_reg_4891                                |    4|   0|    4|          0|
    |trunc_ln16_830_reg_4896                                |    5|   0|    5|          0|
    |trunc_ln16_831_reg_4901                                |    6|   0|    6|          0|
    |trunc_ln16_832_reg_4906                                |    7|   0|    7|          0|
    |trunc_ln16_833_reg_4911                                |    8|   0|    8|          0|
    |trunc_ln16_834_reg_4916                                |    9|   0|    9|          0|
    |trunc_ln16_835_reg_4921                                |   10|   0|   10|          0|
    |trunc_ln16_836_reg_4926                                |   11|   0|   11|          0|
    |trunc_ln16_837_reg_4931                                |   12|   0|   12|          0|
    |trunc_ln16_838_reg_4936                                |   13|   0|   13|          0|
    |trunc_ln16_839_reg_4941                                |   14|   0|   14|          0|
    |trunc_ln16_840_reg_4946                                |   15|   0|   15|          0|
    |trunc_ln16_841_reg_4951                                |   16|   0|   16|          0|
    |trunc_ln16_842_reg_4956                                |   17|   0|   17|          0|
    |trunc_ln16_843_reg_4961                                |   18|   0|   18|          0|
    |trunc_ln16_844_reg_4966                                |   19|   0|   19|          0|
    |trunc_ln16_845_reg_4971                                |   20|   0|   20|          0|
    |trunc_ln16_846_reg_4976                                |   21|   0|   21|          0|
    |trunc_ln16_847_reg_4981                                |   22|   0|   22|          0|
    |trunc_ln16_848_reg_4986                                |   23|   0|   23|          0|
    |trunc_ln16_849_reg_4991                                |   24|   0|   24|          0|
    |trunc_ln16_850_reg_4996                                |   25|   0|   25|          0|
    |trunc_ln16_851_reg_5001                                |   26|   0|   26|          0|
    |trunc_ln16_852_reg_5006                                |   27|   0|   27|          0|
    |trunc_ln16_853_reg_5011                                |   28|   0|   28|          0|
    |trunc_ln16_854_reg_5016                                |   29|   0|   29|          0|
    |trunc_ln16_855_reg_5021                                |   30|   0|   30|          0|
    |trunc_ln16_856_reg_5026                                |   31|   0|   31|          0|
    |trunc_ln16_857_reg_5061                                |    2|   0|    2|          0|
    |trunc_ln16_858_reg_5066                                |    3|   0|    3|          0|
    |trunc_ln16_859_reg_5071                                |    4|   0|    4|          0|
    |trunc_ln16_860_reg_5076                                |    5|   0|    5|          0|
    |trunc_ln16_861_reg_5081                                |    6|   0|    6|          0|
    |trunc_ln16_862_reg_5086                                |    7|   0|    7|          0|
    |trunc_ln16_863_reg_5091                                |    8|   0|    8|          0|
    |trunc_ln16_864_reg_5096                                |    9|   0|    9|          0|
    |trunc_ln16_865_reg_5101                                |   10|   0|   10|          0|
    |trunc_ln16_866_reg_5106                                |   11|   0|   11|          0|
    |trunc_ln16_867_reg_5111                                |   12|   0|   12|          0|
    |trunc_ln16_868_reg_5116                                |   13|   0|   13|          0|
    |trunc_ln16_869_reg_5121                                |   14|   0|   14|          0|
    |trunc_ln16_870_reg_5126                                |   15|   0|   15|          0|
    |trunc_ln16_871_reg_5131                                |   16|   0|   16|          0|
    |trunc_ln16_872_reg_5136                                |   17|   0|   17|          0|
    |trunc_ln16_873_reg_5141                                |   18|   0|   18|          0|
    |trunc_ln16_874_reg_5146                                |   19|   0|   19|          0|
    |trunc_ln16_875_reg_5151                                |   20|   0|   20|          0|
    |trunc_ln16_876_reg_5156                                |   21|   0|   21|          0|
    |trunc_ln16_877_reg_5161                                |   22|   0|   22|          0|
    |trunc_ln16_878_reg_5166                                |   23|   0|   23|          0|
    |trunc_ln16_879_reg_5171                                |   24|   0|   24|          0|
    |trunc_ln16_880_reg_5176                                |   25|   0|   25|          0|
    |trunc_ln16_881_reg_5181                                |   26|   0|   26|          0|
    |trunc_ln16_882_reg_5186                                |   27|   0|   27|          0|
    |trunc_ln16_883_reg_5191                                |   28|   0|   28|          0|
    |trunc_ln16_884_reg_5196                                |   29|   0|   29|          0|
    |trunc_ln16_885_reg_5201                                |   30|   0|   30|          0|
    |trunc_ln16_886_reg_5206                                |   31|   0|   31|          0|
    |trunc_ln16_887_reg_5211                                |    2|   0|    2|          0|
    |trunc_ln16_888_reg_5216                                |    3|   0|    3|          0|
    |trunc_ln16_889_reg_5221                                |    4|   0|    4|          0|
    |trunc_ln16_890_reg_5226                                |    5|   0|    5|          0|
    |trunc_ln16_891_reg_5231                                |    6|   0|    6|          0|
    |trunc_ln16_892_reg_5236                                |    7|   0|    7|          0|
    |trunc_ln16_893_reg_5241                                |    8|   0|    8|          0|
    |trunc_ln16_894_reg_5246                                |    9|   0|    9|          0|
    |trunc_ln16_895_reg_5251                                |   10|   0|   10|          0|
    |trunc_ln16_896_reg_5256                                |   11|   0|   11|          0|
    |trunc_ln16_897_reg_5261                                |   12|   0|   12|          0|
    |trunc_ln16_898_reg_5266                                |   13|   0|   13|          0|
    |trunc_ln16_899_reg_5271                                |   14|   0|   14|          0|
    |trunc_ln16_900_reg_5276                                |   15|   0|   15|          0|
    |trunc_ln16_901_reg_5281                                |   16|   0|   16|          0|
    |trunc_ln16_902_reg_5286                                |   17|   0|   17|          0|
    |trunc_ln16_903_reg_5291                                |   18|   0|   18|          0|
    |trunc_ln16_904_reg_5296                                |   19|   0|   19|          0|
    |trunc_ln16_905_reg_5301                                |   20|   0|   20|          0|
    |trunc_ln16_906_reg_5306                                |   21|   0|   21|          0|
    |trunc_ln16_907_reg_5311                                |   22|   0|   22|          0|
    |trunc_ln16_908_reg_5316                                |   23|   0|   23|          0|
    |trunc_ln16_909_reg_5321                                |   24|   0|   24|          0|
    |trunc_ln16_910_reg_5326                                |   25|   0|   25|          0|
    |trunc_ln16_911_reg_5331                                |   26|   0|   26|          0|
    |trunc_ln16_912_reg_5336                                |   27|   0|   27|          0|
    |trunc_ln16_913_reg_5341                                |   28|   0|   28|          0|
    |trunc_ln16_914_reg_5346                                |   29|   0|   29|          0|
    |trunc_ln16_915_reg_5351                                |   30|   0|   30|          0|
    |trunc_ln16_916_reg_5356                                |   31|   0|   31|          0|
    |trunc_ln16_917_reg_5391                                |    2|   0|    2|          0|
    |trunc_ln16_918_reg_5396                                |    3|   0|    3|          0|
    |trunc_ln16_919_reg_5401                                |    4|   0|    4|          0|
    |trunc_ln16_920_reg_5406                                |    5|   0|    5|          0|
    |trunc_ln16_921_reg_5411                                |    6|   0|    6|          0|
    |trunc_ln16_922_reg_5416                                |    7|   0|    7|          0|
    |trunc_ln16_923_reg_5421                                |    8|   0|    8|          0|
    |trunc_ln16_924_reg_5426                                |    9|   0|    9|          0|
    |trunc_ln16_925_reg_5431                                |   10|   0|   10|          0|
    |trunc_ln16_926_reg_5436                                |   11|   0|   11|          0|
    |trunc_ln16_927_reg_5441                                |   12|   0|   12|          0|
    |trunc_ln16_928_reg_5446                                |   13|   0|   13|          0|
    |trunc_ln16_929_reg_5451                                |   14|   0|   14|          0|
    |trunc_ln16_930_reg_5456                                |   15|   0|   15|          0|
    |trunc_ln16_931_reg_5461                                |   16|   0|   16|          0|
    |trunc_ln16_932_reg_5466                                |   17|   0|   17|          0|
    |trunc_ln16_933_reg_5471                                |   18|   0|   18|          0|
    |trunc_ln16_934_reg_5476                                |   19|   0|   19|          0|
    |trunc_ln16_935_reg_5481                                |   20|   0|   20|          0|
    |trunc_ln16_936_reg_5486                                |   21|   0|   21|          0|
    |trunc_ln16_937_reg_5491                                |   22|   0|   22|          0|
    |trunc_ln16_938_reg_5496                                |   23|   0|   23|          0|
    |trunc_ln16_939_reg_5501                                |   24|   0|   24|          0|
    |trunc_ln16_940_reg_5506                                |   25|   0|   25|          0|
    |trunc_ln16_941_reg_5511                                |   26|   0|   26|          0|
    |trunc_ln16_942_reg_5516                                |   27|   0|   27|          0|
    |trunc_ln16_943_reg_5521                                |   28|   0|   28|          0|
    |trunc_ln16_944_reg_5526                                |   29|   0|   29|          0|
    |trunc_ln16_945_reg_5531                                |   30|   0|   30|          0|
    |trunc_ln16_946_reg_5536                                |   31|   0|   31|          0|
    |trunc_ln16_947_reg_5541                                |    2|   0|    2|          0|
    |trunc_ln16_948_reg_5546                                |    3|   0|    3|          0|
    |trunc_ln16_949_reg_5551                                |    4|   0|    4|          0|
    |trunc_ln16_950_reg_5556                                |    5|   0|    5|          0|
    |trunc_ln16_951_reg_5561                                |    6|   0|    6|          0|
    |trunc_ln16_952_reg_5566                                |    7|   0|    7|          0|
    |trunc_ln16_953_reg_5571                                |    8|   0|    8|          0|
    |trunc_ln16_954_reg_5576                                |    9|   0|    9|          0|
    |trunc_ln16_955_reg_5581                                |   10|   0|   10|          0|
    |trunc_ln16_956_reg_5586                                |   11|   0|   11|          0|
    |trunc_ln16_957_reg_5591                                |   12|   0|   12|          0|
    |trunc_ln16_958_reg_5596                                |   13|   0|   13|          0|
    |trunc_ln16_959_reg_5601                                |   14|   0|   14|          0|
    |trunc_ln16_960_reg_5606                                |   15|   0|   15|          0|
    |trunc_ln16_961_reg_5611                                |   16|   0|   16|          0|
    |trunc_ln16_962_reg_5616                                |   17|   0|   17|          0|
    |trunc_ln16_963_reg_5621                                |   18|   0|   18|          0|
    |trunc_ln16_964_reg_5626                                |   19|   0|   19|          0|
    |trunc_ln16_965_reg_5631                                |   20|   0|   20|          0|
    |trunc_ln16_966_reg_5636                                |   21|   0|   21|          0|
    |trunc_ln16_967_reg_5641                                |   22|   0|   22|          0|
    |trunc_ln16_968_reg_5646                                |   23|   0|   23|          0|
    |trunc_ln16_969_reg_5651                                |   24|   0|   24|          0|
    |trunc_ln16_970_reg_5656                                |   25|   0|   25|          0|
    |trunc_ln16_971_reg_5661                                |   26|   0|   26|          0|
    |trunc_ln16_972_reg_5666                                |   27|   0|   27|          0|
    |trunc_ln16_973_reg_5671                                |   28|   0|   28|          0|
    |trunc_ln16_974_reg_5676                                |   29|   0|   29|          0|
    |trunc_ln16_975_reg_5681                                |   30|   0|   30|          0|
    |trunc_ln16_976_reg_5686                                |   31|   0|   31|          0|
    |trunc_ln16_977_reg_5721                                |    2|   0|    2|          0|
    |trunc_ln16_978_reg_5726                                |    3|   0|    3|          0|
    |trunc_ln16_979_reg_5731                                |    4|   0|    4|          0|
    |trunc_ln16_980_reg_5736                                |    5|   0|    5|          0|
    |trunc_ln16_981_reg_5741                                |    6|   0|    6|          0|
    |trunc_ln16_982_reg_5746                                |    7|   0|    7|          0|
    |trunc_ln16_983_reg_5751                                |    8|   0|    8|          0|
    |trunc_ln16_984_reg_5756                                |    9|   0|    9|          0|
    |trunc_ln16_985_reg_5761                                |   10|   0|   10|          0|
    |trunc_ln16_986_reg_5766                                |   11|   0|   11|          0|
    |trunc_ln16_987_reg_5771                                |   12|   0|   12|          0|
    |trunc_ln16_988_reg_5776                                |   13|   0|   13|          0|
    |trunc_ln16_989_reg_5781                                |   14|   0|   14|          0|
    |trunc_ln16_990_reg_5786                                |   15|   0|   15|          0|
    |trunc_ln16_991_reg_5791                                |   16|   0|   16|          0|
    |trunc_ln16_992_reg_5796                                |   17|   0|   17|          0|
    |trunc_ln16_993_reg_5801                                |   18|   0|   18|          0|
    |trunc_ln16_994_reg_5806                                |   19|   0|   19|          0|
    |trunc_ln16_995_reg_5811                                |   20|   0|   20|          0|
    |trunc_ln16_996_reg_5816                                |   21|   0|   21|          0|
    |trunc_ln16_997_reg_5821                                |   22|   0|   22|          0|
    |trunc_ln16_998_reg_5826                                |   23|   0|   23|          0|
    |trunc_ln16_999_reg_5831                                |   24|   0|   24|          0|
    |trunc_ln16_reg_4546                                    |    1|   0|    1|          0|
    |trunc_ln19_15_reg_8513                                 |   18|   0|   18|          0|
    |trunc_ln19_16_reg_8518                                 |   19|   0|   19|          0|
    |trunc_ln19_17_reg_8523                                 |   20|   0|   20|          0|
    |trunc_ln19_18_reg_8528                                 |   21|   0|   21|          0|
    |trunc_ln19_19_reg_8533                                 |   22|   0|   22|          0|
    |trunc_ln19_20_reg_8538                                 |   23|   0|   23|          0|
    |trunc_ln19_21_reg_8543                                 |   24|   0|   24|          0|
    |trunc_ln19_22_reg_8548                                 |   25|   0|   25|          0|
    |trunc_ln19_23_reg_8553                                 |   26|   0|   26|          0|
    |trunc_ln19_24_reg_8558                                 |   27|   0|   27|          0|
    |trunc_ln19_25_reg_8563                                 |   28|   0|   28|          0|
    |trunc_ln19_26_reg_8568                                 |   29|   0|   29|          0|
    |trunc_ln19_27_reg_8573                                 |   30|   0|   30|          0|
    |trunc_ln19_28_reg_8578                                 |   31|   0|   31|          0|
    |trunc_ln19_reg_8508                                    |   17|   0|   17|          0|
    |trunc_ln38_244_reg_8600                                |    1|   0|    1|          0|
    |trunc_ln38_245_reg_8605                                |    1|   0|    1|          0|
    |trunc_ln38_246_reg_8610                                |    1|   0|    1|          0|
    |trunc_ln38_reg_8595                                    |    1|   0|    1|          0|
    |trunc_ln57_122_reg_8626                                |    1|   0|    1|          0|
    |trunc_ln57_reg_8621                                    |    1|   0|    1|          0|
    +-------------------------------------------------------+-----+----+-----+-----------+
    |Total                                                  |13093|   0|13093|          0|
    +-------------------------------------------------------+-----+----+-----+-----------+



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
|IN_r_address1    |  out|    5|   ap_memory|          IN_r|         array|
|IN_r_ce1         |  out|    1|   ap_memory|          IN_r|         array|
|IN_r_q1          |   in|   32|   ap_memory|          IN_r|         array|
|ys_address0      |  out|    4|   ap_memory|            ys|         array|
|ys_ce0           |  out|    1|   ap_memory|            ys|         array|
|ys_we0           |  out|    1|   ap_memory|            ys|         array|
|ys_d0            |  out|   32|   ap_memory|            ys|         array|
|layer1_address0  |  out|    7|   ap_memory|        layer1|         array|
|layer1_ce0       |  out|    1|   ap_memory|        layer1|         array|
|layer1_we0       |  out|    1|   ap_memory|        layer1|         array|
|layer1_d0        |  out|   32|   ap_memory|        layer1|         array|
|layer2_address0  |  out|    6|   ap_memory|        layer2|         array|
|layer2_ce0       |  out|    1|   ap_memory|        layer2|         array|
|layer2_we0       |  out|    1|   ap_memory|        layer2|         array|
|layer2_d0        |  out|   32|   ap_memory|        layer2|         array|
+-----------------+-----+-----+------------+--------------+--------------+

rm bnn_test.bin