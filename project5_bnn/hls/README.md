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
  **** Start of session at: Wed Dec  2 00:19:24 2026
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
INFO: [HLS 200-111] Finished File checks and directory preparation: CPU user time: 0.15 seconds. CPU system time: 0.03 seconds. Elapsed time: 7.77 seconds; current allocated memory: 659.238 MB.
INFO: [HLS 200-10] Analyzing design file 'bnn.cpp' ... 
INFO: [HLS 200-111] Finished Source Code Analysis and Preprocessing: CPU user time: 7.64 seconds. CPU system time: 1.46 seconds. Elapsed time: 9.72 seconds; current allocated memory: 660.707 MB.
INFO: [HLS 200-777] Using interface defaults for 'Vivado' flow target.
INFO: [HLS 200-1995] There were 189 instructions in the design after the 'Compile/Link' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 162 instructions in the design after the 'Unroll/Inline (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 138 instructions in the design after the 'Unroll/Inline (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 134 instructions in the design after the 'Unroll/Inline (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 134 instructions in the design after the 'Unroll/Inline (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 134 instructions in the design after the 'Array/Struct (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 134 instructions in the design after the 'Array/Struct (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 134 instructions in the design after the 'Array/Struct (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 134 instructions in the design after the 'Array/Struct (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 140 instructions in the design after the 'Array/Struct (step 5)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 140 instructions in the design after the 'Performance (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 482 instructions in the design after the 'Performance (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 525 instructions in the design after the 'Performance (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 513 instructions in the design after the 'Performance (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 519 instructions in the design after the 'HW Transforms (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 541 instructions in the design after the 'HW Transforms (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 214-376] automatically set the pipeline for Loop< unknown> at  
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_13_2> at bnn.cpp:13:22 
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_33_5> at bnn.cpp:33:22 
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_47_7> at bnn.cpp:47:20 
INFO: [HLS 214-291] Loop 'VITIS_LOOP_50_8' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:50:22)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_53_9' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:53:24)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_36_6' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:36:24)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_19_3' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:19:24)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_50_8' (bnn.cpp:50:22) in function 'bnn' completely with a factor of 2 (bnn.cpp:5:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_53_9' (bnn.cpp:53:24) in function 'bnn' completely with a factor of 32 (bnn.cpp:5:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_36_6' (bnn.cpp:36:24) in function 'bnn' completely with a factor of 32 (bnn.cpp:5:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_19_3' (bnn.cpp:19:24) in function 'bnn' completely with a factor of 32 (bnn.cpp:5:0)
INFO: [HLS 214-437] Automatically disabling loop flattening for loop 'VITIS_LOOP_30_4'. (bnn.cpp:30:20)
INFO: [HLS 214-437] Automatically disabling loop flattening for loop 'VITIS_LOOP_10_1'. (bnn.cpp:10:20)
INFO: [HLS 214-449] Automatically partitioning array '_ZL2w3' dimension 2 completely based on constant index. (./golden.h:217:0)
INFO: [HLS 214-421] Automatically partitioning small array 'X1' completely based on array size. (bnn.cpp:6:16)
INFO: [HLS 214-421] Automatically partitioning small array 'X2' completely based on array size. (bnn.cpp:7:16)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=2' for array 'w3' due to pipeline pragma (./golden.h:217:0)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=1' for array 'X1' due to pipeline pragma (bnn.cpp:6:16)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=1' for array 'X2' due to pipeline pragma (bnn.cpp:7:16)
INFO: [HLS 214-248] Applying array_partition to '_ZL2w3': Complete partitioning on dimension 2. (./golden.h:217:0)
INFO: [HLS 214-248] Applying array_partition to 'X1': Complete partitioning on dimension 1. (bnn.cpp:6:16)
INFO: [HLS 214-248] Applying array_partition to 'X2': Complete partitioning on dimension 1. (bnn.cpp:7:16)
INFO: [HLS 200-111] Finished Compiling Optimization and Transform: CPU user time: 4.9 seconds. CPU system time: 1.11 seconds. Elapsed time: 10.32 seconds; current allocated memory: 670.391 MB.
INFO: [HLS 200-111] Finished Checking Pragmas: CPU user time: 0 seconds. CPU system time: 0 seconds. Elapsed time: 0 seconds; current allocated memory: 670.391 MB.
INFO: [HLS 200-10] Starting code transformations ...
INFO: [HLS 200-111] Finished Standard Transforms: CPU user time: 0.07 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.09 seconds; current allocated memory: 672.344 MB.
INFO: [HLS 200-10] Checking synthesizability ...
INFO: [HLS 200-111] Finished Checking Synthesizability: CPU user time: 0.06 seconds. CPU system time: 0 seconds. Elapsed time: 0.1 seconds; current allocated memory: 672.977 MB.
INFO: [XFORM 203-401] Performing if-conversion on hyperblock from (bnn.cpp:41:19) to (bnn.cpp:30:20) in function 'bnn'... converting 3 basic blocks.
INFO: [XFORM 203-11] Balancing expressions in function 'bnn' (bnn.cpp:5:20)...127 expression(s) balanced.
INFO: [HLS 200-111] Finished Loop, function and other optimizations: CPU user time: 0.27 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.32 seconds; current allocated memory: 697.473 MB.
INFO: [HLS 200-111] Finished Architecture Synthesis: CPU user time: 0.49 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.52 seconds; current allocated memory: 728.609 MB.
INFO: [HLS 200-10] Starting hardware synthesis ...
INFO: [HLS 200-10] Synthesizing 'bnn' ...
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'Loop 1'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 1, loop 'Loop 1'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.07 seconds. CPU system time: 0.06 seconds. Elapsed time: 0.21 seconds; current allocated memory: 729.246 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.04 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.09 seconds; current allocated memory: 729.246 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_13_2' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_13_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_13_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.16 seconds. CPU system time: 0 seconds. Elapsed time: 0.22 seconds; current allocated memory: 730.383 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.06 seconds. CPU system time: 0 seconds. Elapsed time: 0.11 seconds; current allocated memory: 730.383 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_33_5' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_33_5'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_33_5'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.29 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.36 seconds; current allocated memory: 732.723 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.08 seconds. CPU system time: 0 seconds. Elapsed time: 0.13 seconds; current allocated memory: 732.723 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn_Pipeline_VITIS_LOOP_47_7' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_47_7'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_47_7'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.35 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.45 seconds; current allocated memory: 736.953 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0 seconds. Elapsed time: 0.2 seconds; current allocated memory: 736.953 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.22 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.32 seconds; current allocated memory: 737.137 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.05 seconds. CPU system time: 0 seconds. Elapsed time: 0.09 seconds; current allocated memory: 737.137 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_1'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.07 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.12 seconds; current allocated memory: 737.137 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_13_2' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_13_2' pipeline 'VITIS_LOOP_13_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_13_2'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_13_2_w1_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.14 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.27 seconds; current allocated memory: 739.086 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_33_5' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_33_5' pipeline 'VITIS_LOOP_33_5' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_33_5'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_33_5_w2_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.27 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.45 seconds; current allocated memory: 742.824 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn_Pipeline_VITIS_LOOP_47_7' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'bnn_Pipeline_VITIS_LOOP_47_7' pipeline 'VITIS_LOOP_47_7' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn_Pipeline_VITIS_LOOP_47_7'.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_47_7_p_ZL2w3_0_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_bnn_Pipeline_VITIS_LOOP_47_7_p_ZL2w3_1_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.47 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.67 seconds; current allocated memory: 751.980 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/IN_r' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/ys' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer1' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer2' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on function 'bnn' to 'ap_ctrl_hs'.
INFO: [RTGEN 206-100] Generating core module 'sparsemux_9_2_32_1_1': 1 instance(s).
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.5 seconds. CPU system time: 0.11 seconds. Elapsed time: 0.78 seconds; current allocated memory: 762.070 MB.
INFO: [HLS 200-111] Finished Generating all RTL models: CPU user time: 0.53 seconds. CPU system time: 0.07 seconds. Elapsed time: 1.11 seconds; current allocated memory: 765.512 MB.
INFO: [HLS 200-111] Finished Updating report files: CPU user time: 0.74 seconds. CPU system time: 0.08 seconds. Elapsed time: 1.05 seconds; current allocated memory: 774.012 MB.
INFO: [VHDL 208-304] Generating VHDL RTL for bnn.
INFO: [VLOG 209-307] Generating Verilog RTL for bnn.
INFO: [HLS 200-790] **** Loop Constraint Status: All loop constraints were satisfied.
INFO: [HLS 200-789] **** Estimated Fmax: 140.81 MHz
INFO: [HLS 200-2161] Finished Command csynth_design Elapsed time: 00:00:35; Allocated memory: 130.996 MB.
INFO: [HLS 200-112] Total CPU user time: 26.78 seconds. Total CPU system time: 4.81 seconds. Total elapsed time: 53.36 seconds; peak allocated memory: 774.234 MB.
INFO: [vitis-run 60-791] Total elapsed time: 0h 0m 56s
INFO: [vitis-run 60-1662] Stopping dispatch session having empty uuid.
touch bnn.comp/.csynth
cp -f bnn.comp/hls/syn/report/bnn_csynth.rpt /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls


================================================================
== Vitis HLS Report for 'bnn'
================================================================
* Date:           Wed Dec  2 00:20:17 2026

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
    |     4888|     4888|  48.880 us|  48.880 us|  4889|  4889|       no|
    +---------+---------+-----------+-----------+------+------+---------+

    + Detail: 
        * Instance: 
        +-----------------------------------------+------------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+
        |                                         |                              |  Latency (cycles) |   Latency (absolute)  |  Interval |                    Pipeline                    |
        |                 Instance                |            Module            |   min   |   max   |    min    |    max    | min | max |                      Type                      |
        +-----------------------------------------+------------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+
        |grp_bnn_Pipeline_1_fu_182                |bnn_Pipeline_1                |        6|        6|  60.000 ns|  60.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_13_2_fu_190  |bnn_Pipeline_VITIS_LOOP_13_2  |       29|       29|   0.290 us|   0.290 us|   26|   26|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_33_5_fu_200  |bnn_Pipeline_VITIS_LOOP_33_5  |        8|        8|  80.000 ns|  80.000 ns|    5|    5|  loop auto-rewind stp (delay=0 clock cycles(s))|
        |grp_bnn_Pipeline_VITIS_LOOP_47_7_fu_212  |bnn_Pipeline_VITIS_LOOP_47_7  |       14|       14|   0.140 us|   0.140 us|   11|   11|  loop auto-rewind stp (delay=0 clock cycles(s))|
        +-----------------------------------------+------------------------------+---------+---------+-----------+-----------+-----+-----+------------------------------------------------+

        * Loop: 
        +-------------------+---------+---------+----------+-----------+-----------+------+----------+
        |                   |  Latency (cycles) | Iteration|  Initiation Interval  | Trip |          |
        |     Loop Name     |   min   |   max   |  Latency |  achieved |   target  | Count| Pipelined|
        +-------------------+---------+---------+----------+-----------+-----------+------+----------+
        |- VITIS_LOOP_10_1  |     4096|     4096|        32|          -|          -|   128|        no|
        |- VITIS_LOOP_30_4  |      768|      768|        12|          -|          -|    64|        no|
        +-------------------+---------+---------+----------+-----------+-----------+------+----------+



================================================================
== Utilization Estimates
================================================================
* Summary: 
+-----------------+---------+-----+--------+-------+-----+
|       Name      | BRAM_18K| DSP |   FF   |  LUT  | URAM|
+-----------------+---------+-----+--------+-------+-----+
|DSP              |        -|    -|       -|      -|    -|
|Expression       |        -|    -|       0|    492|    -|
|FIFO             |        -|    -|       -|      -|    -|
|Instance         |        9|    -|     310|   3709|    -|
|Memory           |        -|    -|       -|      -|    -|
|Multiplexer      |        -|    -|       0|    140|    -|
|Register         |        -|    -|     461|      -|    -|
+-----------------+---------+-----+--------+-------+-----+
|Total            |        9|    0|     771|   4341|    0|
+-----------------+---------+-----+--------+-------+-----+
|Available        |      280|  220|  106400|  53200|    0|
+-----------------+---------+-----+--------+-------+-----+
|Utilization (%)  |        3|    0|      ~0|      8|    0|
+-----------------+---------+-----+--------+-------+-----+

+ Detail: 
    * Instance: 
    +-----------------------------------------+------------------------------+---------+----+-----+------+-----+
    |                 Instance                |            Module            | BRAM_18K| DSP|  FF |  LUT | URAM|
    +-----------------------------------------+------------------------------+---------+----+-----+------+-----+
    |grp_bnn_Pipeline_1_fu_182                |bnn_Pipeline_1                |        0|   0|    5|    87|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_13_2_fu_190  |bnn_Pipeline_VITIS_LOOP_13_2  |        8|   0|   67|   547|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_33_5_fu_200  |bnn_Pipeline_VITIS_LOOP_33_5  |        1|   0|   56|  1054|    0|
    |grp_bnn_Pipeline_VITIS_LOOP_47_7_fu_212  |bnn_Pipeline_VITIS_LOOP_47_7  |        0|   0|  182|  2001|    0|
    |sparsemux_9_2_32_1_1_U25                 |sparsemux_9_2_32_1_1          |        0|   0|    0|    20|    0|
    +-----------------------------------------+------------------------------+---------+----+-----+------+-----+
    |Total                                    |                              |        9|   0|  310|  3709|    0|
    +-----------------------------------------+------------------------------+---------+----+-----+------+-----+

    * DSP: 
    N/A

    * Memory: 
    N/A

    * FIFO: 
    N/A

    * Expression: 
    +-----------------------+----------+----+---+-----+------------+------------+
    |     Variable Name     | Operation| DSP| FF| LUT | Bitwidth P0| Bitwidth P1|
    +-----------------------+----------+----+---+-----+------------+------------+
    |add_ln10_1_fu_267_p2   |         +|   0|  0|   12|          12|           5|
    |add_ln10_fu_279_p2     |         +|   0|  0|   15|           8|           1|
    |add_ln24_fu_315_p2     |         +|   0|  0|   12|          11|          11|
    |add_ln30_fu_431_p2     |         +|   0|  0|   14|           7|           1|
    |add_ln41_fu_480_p2     |         +|   0|  0|   14|           9|           9|
    |icmp_ln10_fu_273_p2    |      icmp|   0|  0|   14|           8|           9|
    |icmp_ln26_fu_326_p2    |      icmp|   0|  0|   12|          11|           1|
    |icmp_ln30_fu_425_p2    |      icmp|   0|  0|   15|           7|           8|
    |icmp_ln43_fu_491_p2    |      icmp|   0|  0|   14|           9|           1|
    |X1_4_fu_388_p2         |        or|   0|  0|   32|          32|          32|
    |X2_2_fu_534_p2         |        or|   0|  0|   32|          32|          32|
    |X2_3_fu_548_p3         |    select|   0|  0|   32|           1|          32|
    |X2_4_fu_540_p3         |    select|   0|  0|   32|           1|          32|
    |select_ln43_fu_526_p3  |    select|   0|  0|   32|           1|          32|
    |shl_ln26_fu_349_p2     |       shl|   0|  0|  100|          32|          32|
    |shl_ln43_fu_513_p2     |       shl|   0|  0|  100|          32|          32|
    |xor_ln26_fu_339_p2     |       xor|   0|  0|    5|           5|           2|
    |xor_ln43_fu_503_p2     |       xor|   0|  0|    5|           5|           2|
    +-----------------------+----------+----+---+-----+------------+------------+
    |Total                  |          |   0|  0|  492|         223|         274|
    +-----------------------+----------+----+---+-----+------------+------------+

    * Multiplexer: 
    +----------------+----+-----------+-----+-----------+
    |      Name      | LUT| Input Size| Bits| Total Bits|
    +----------------+----+-----------+-----+-----------+
    |X1_1_fu_124     |   9|          2|   32|         64|
    |X1_2_fu_128     |   9|          2|   32|         64|
    |X1_3_fu_132     |   9|          2|   32|         64|
    |X1_fu_120       |   9|          2|   32|         64|
    |X2_1_fu_152     |   9|          2|   32|         64|
    |X2_fu_148       |   9|          2|   32|         64|
    |ap_NS_fsm       |  59|         11|    1|         11|
    |i_1_fu_144      |   9|          2|    7|         14|
    |i_fu_116        |   9|          2|    8|         16|
    |phi_mul_fu_112  |   9|          2|   12|         24|
    +----------------+----+-----------+-----+-----------+
    |Total           | 140|         29|  220|        449|
    +----------------+----+-----------+-----+-----------+

    * Register: 
    +------------------------------------------------------+----+----+-----+-----------+
    |                         Name                         | FF | LUT| Bits| Const Bits|
    +------------------------------------------------------+----+----+-----+-----------+
    |X1_1_fu_124                                           |  32|   0|   32|          0|
    |X1_1_load_1_reg_678                                   |  32|   0|   32|          0|
    |X1_2_fu_128                                           |  32|   0|   32|          0|
    |X1_2_load_1_reg_683                                   |  32|   0|   32|          0|
    |X1_3_fu_132                                           |  32|   0|   32|          0|
    |X1_3_load_1_reg_688                                   |  32|   0|   32|          0|
    |X1_fu_120                                             |  32|   0|   32|          0|
    |X1_load_1_reg_673                                     |  32|   0|   32|          0|
    |X2_1_fu_152                                           |  32|   0|   32|          0|
    |X2_1_load_reg_703                                     |  32|   0|   32|          0|
    |X2_fu_148                                             |  32|   0|   32|          0|
    |X2_load_reg_698                                       |  32|   0|   32|          0|
    |add_ln10_1_reg_626                                    |  12|   0|   12|          0|
    |add_ln10_reg_634                                      |   8|   0|    8|          0|
    |ap_CS_fsm                                             |  10|   0|   10|          0|
    |grp_bnn_Pipeline_1_fu_182_ap_start_reg                |   1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_13_2_fu_190_ap_start_reg  |   1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_33_5_fu_200_ap_start_reg  |   1|   0|    1|          0|
    |grp_bnn_Pipeline_VITIS_LOOP_47_7_fu_212_ap_start_reg  |   1|   0|    1|          0|
    |i_1_fu_144                                            |   7|   0|    7|          0|
    |i_3_reg_663                                           |   7|   0|    7|          0|
    |i_fu_116                                              |   8|   0|    8|          0|
    |icmp_ln43_reg_718                                     |   1|   0|    1|          0|
    |phi_mul_fu_112                                        |  12|   0|   12|          0|
    |tmp_1_reg_693                                         |   6|   0|    8|          2|
    |trunc_ln51_122_reg_713                                |   1|   0|    1|          0|
    |trunc_ln51_reg_708                                    |   1|   0|    1|          0|
    +------------------------------------------------------+----+----+-----+-----------+
    |Total                                                 | 461|   0|  463|          2|
    +------------------------------------------------------+----+----+-----+-----------+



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
