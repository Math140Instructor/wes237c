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
python3 /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/../../scripts/gen_hls_runner_script.py -c /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/__hls_config__.ini -i bnn.cpp -o bnn.tcl --part xc7z020clg400-1 --component bnn.comp 
sh /home/linux/ieng6/students/519/gam009/wes237c/scripts/run_checked.sh "bnn.comp/hls/syn/report/bnn_csynth.rpt" "HLS synthesis" vitis-run --mode hls --tcl bnn.tcl

****** vitis-run v2024.2 (64-bit)
  **** SW Build 5239630 on 2024-11-10-11:19:46
  **** Start of session at: Wed Dec  2 20:26:45 2026
    ** Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
    ** Copyright 2022-2024 Advanced Micro Devices, Inc. All Rights Reserved.

  **** HLS Build v2024.2 5238294
Sourcing Tcl script '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.tcl'
INFO: [HLS 200-1510] Running: open_component bnn.comp -reset 
INFO: [HLS 200-10] Creating and opening project '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp'.
INFO: [HLS 200-10] Creating and opening solution '/home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls'.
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
INFO: [HLS 200-111] Finished File checks and directory preparation: CPU user time: 0.12 seconds. CPU system time: 0.05 seconds. Elapsed time: 7.74 seconds; current allocated memory: 659.254 MB.
INFO: [HLS 200-10] Analyzing design file 'bnn.cpp' ... 
INFO: [HLS 200-111] Finished Source Code Analysis and Preprocessing: CPU user time: 6.69 seconds. CPU system time: 1.26 seconds. Elapsed time: 8.31 seconds; current allocated memory: 660.738 MB.
INFO: [HLS 200-777] Using interface defaults for 'Vivado' flow target.
INFO: [HLS 200-1995] There were 233 instructions in the design after the 'Compile/Link' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 200 instructions in the design after the 'Unroll/Inline (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 168 instructions in the design after the 'Unroll/Inline (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 162 instructions in the design after the 'Unroll/Inline (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 162 instructions in the design after the 'Unroll/Inline (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 160 instructions in the design after the 'Array/Struct (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 160 instructions in the design after the 'Array/Struct (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 160 instructions in the design after the 'Array/Struct (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 160 instructions in the design after the 'Array/Struct (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 166 instructions in the design after the 'Array/Struct (step 5)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 166 instructions in the design after the 'Performance (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 508 instructions in the design after the 'Performance (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 512 instructions in the design after the 'Performance (step 3)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 510 instructions in the design after the 'Performance (step 4)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 518 instructions in the design after the 'HW Transforms (step 1)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 200-1995] There were 558 instructions in the design after the 'HW Transforms (step 2)' phase of compilation. See the Design Size Report for more details: /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow/bnn.comp/hls/syn/report/csynth_design_size.rpt
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_76_1> at bnn.cpp:76:19 
INFO: [HLS 214-376] automatically set the pipeline for Loop< unknown> at  
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_49_2> at bnn.cpp:49:22 
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_66_4> at bnn.cpp:66:20 
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_14_2> at bnn.cpp:14:22 
INFO: [HLS 214-376] automatically set the pipeline for Loop< VITIS_LOOP_34_4> at bnn.cpp:34:20 
INFO: [HLS 214-291] Loop 'VITIS_LOOP_79_2' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:79:22)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_82_3' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:82:24)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_52_3' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:52:24)
INFO: [HLS 214-291] Loop 'VITIS_LOOP_20_3' is marked as complete unroll implied by the pipeline pragma (bnn.cpp:20:24)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_79_2' (bnn.cpp:79:22) in function 'layer3_stage' completely with a factor of 2 (bnn.cpp:72:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_82_3' (bnn.cpp:82:24) in function 'layer3_stage' completely with a factor of 32 (bnn.cpp:72:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_52_3' (bnn.cpp:52:24) in function 'layer2_stage' completely with a factor of 32 (bnn.cpp:40:0)
INFO: [HLS 214-186] Unrolling loop 'VITIS_LOOP_20_3' (bnn.cpp:20:24) in function 'layer1_stage' completely with a factor of 32 (bnn.cpp:5:0)
INFO: [HLS 214-437] Automatically disabling loop flattening for loop 'VITIS_LOOP_11_1'. (bnn.cpp:11:20)
INFO: [HLS 214-437] Automatically disabling loop flattening for loop 'VITIS_LOOP_46_1'. (bnn.cpp:46:20)
INFO: [HLS 214-449] Automatically partitioning array '_ZL2w3' dimension 2 completely based on constant index. (./golden.h:217:0)
INFO: [HLS 214-270] Inferring pragma 'array_partition type=complete dim=2' for array 'w3' due to pipeline pragma (./golden.h:217:0)
INFO: [HLS 214-248] Applying array_partition to '_ZL2w3': Complete partitioning on dimension 2. (./golden.h:217:0)
INFO: [HLS 200-111] Finished Compiling Optimization and Transform: CPU user time: 4.57 seconds. CPU system time: 1.11 seconds. Elapsed time: 9.86 seconds; current allocated memory: 670.500 MB.
INFO: [HLS 200-111] Finished Checking Pragmas: CPU user time: 0 seconds. CPU system time: 0 seconds. Elapsed time: 0 seconds; current allocated memory: 670.500 MB.
INFO: [HLS 200-10] Starting code transformations ...
INFO: [HLS 200-111] Finished Standard Transforms: CPU user time: 0.04 seconds. CPU system time: 0 seconds. Elapsed time: 0.07 seconds; current allocated memory: 672.113 MB.
INFO: [HLS 200-10] Checking synthesizability ...
INFO: [HLS 200-111] Finished Checking Synthesizability: CPU user time: 0.06 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.07 seconds; current allocated memory: 673.188 MB.
INFO: [XFORM 203-712] Applying dataflow to function 'bnn' (bnn.cpp:92:1), detected/extracted 3 process function(s): 
	 'layer1_stage'
	 'layer2_stage'
	 'layer3_stage'.
INFO: [XFORM 203-11] Balancing expressions in function 'layer3_stage' (bnn.cpp:76:23)...60 expression(s) balanced.
INFO: [XFORM 203-11] Balancing expressions in function 'layer2_stage' (bnn.cpp:43:22)...32 expression(s) balanced.
INFO: [XFORM 203-11] Balancing expressions in function 'layer1_stage' (bnn.cpp:8:22)...32 expression(s) balanced.
INFO: [HLS 200-111] Finished Loop, function and other optimizations: CPU user time: 0.22 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.27 seconds; current allocated memory: 696.582 MB.
WARNING: [HLS 200-1450] Process layer1_stage has both a successor and writes an output to its caller (see the GUI dataflow viewer). This may lead to lower throughput. Consider copying this output via a successor process.
Resolution: For help on HLS 200-1450 see docs.xilinx.com/access/sources/dita/topic?Doc_Version=2024.2%20English&url=ug1448-hls-guidance&resourceid=200-1450.html
WARNING: [HLS 200-1450] Process layer2_stage has both a successor and writes an output to its caller (see the GUI dataflow viewer). This may lead to lower throughput. Consider copying this output via a successor process.
Resolution: For help on HLS 200-1450 see docs.xilinx.com/access/sources/dita/topic?Doc_Version=2024.2%20English&url=ug1448-hls-guidance&resourceid=200-1450.html
INFO: [HLS 200-111] Finished Architecture Synthesis: CPU user time: 0.29 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.35 seconds; current allocated memory: 784.652 MB.
INFO: [HLS 200-10] Starting hardware synthesis ...
INFO: [HLS 200-10] Synthesizing 'bnn' ...
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer1_stage_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'Loop 1'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 1, loop 'Loop 1'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.08 seconds. CPU system time: 0.07 seconds. Elapsed time: 0.24 seconds; current allocated memory: 785.816 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.03 seconds. CPU system time: 0 seconds. Elapsed time: 0.08 seconds; current allocated memory: 785.816 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer1_stage_Pipeline_VITIS_LOOP_14_2' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_14_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_14_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.12 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.17 seconds; current allocated memory: 787.598 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.05 seconds. CPU system time: 0 seconds. Elapsed time: 0.1 seconds; current allocated memory: 787.598 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer1_stage_Pipeline_VITIS_LOOP_34_4' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_34_4'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 2, loop 'VITIS_LOOP_34_4'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.07 seconds. CPU system time: 0 seconds. Elapsed time: 0.13 seconds; current allocated memory: 787.598 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.03 seconds. CPU system time: 0 seconds. Elapsed time: 0.07 seconds; current allocated memory: 787.598 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer1_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.08 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.12 seconds; current allocated memory: 787.598 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.04 seconds. CPU system time: 0 seconds. Elapsed time: 0.06 seconds; current allocated memory: 787.598 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer2_stage_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'Loop 1'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 1, loop 'Loop 1'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.07 seconds. CPU system time: 0 seconds. Elapsed time: 0.12 seconds; current allocated memory: 787.895 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.04 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.08 seconds; current allocated memory: 787.895 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer2_stage_Pipeline_VITIS_LOOP_49_2' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_49_2'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 4, loop 'VITIS_LOOP_49_2'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.21 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.25 seconds; current allocated memory: 789.926 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.07 seconds. CPU system time: 0 seconds. Elapsed time: 0.14 seconds; current allocated memory: 789.926 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer2_stage_Pipeline_VITIS_LOOP_66_4' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_66_4'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 2, loop 'VITIS_LOOP_66_4'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.08 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.15 seconds; current allocated memory: 790.016 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.04 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.1 seconds; current allocated memory: 790.016 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer2_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.07 seconds. CPU system time: 0 seconds. Elapsed time: 0.09 seconds; current allocated memory: 790.188 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.05 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.1 seconds; current allocated memory: 790.188 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer3_stage_Pipeline_VITIS_LOOP_76_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-61] Pipelining loop 'VITIS_LOOP_76_1'.
INFO: [HLS 200-1470] Pipelining result : Target II = NA, Final II = 1, Depth = 7, loop 'VITIS_LOOP_76_1'
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.27 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.33 seconds; current allocated memory: 794.258 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.13 seconds. CPU system time: 0 seconds. Elapsed time: 0.23 seconds; current allocated memory: 794.258 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'layer3_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.12 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.25 seconds; current allocated memory: 794.258 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.06 seconds. CPU system time: 0 seconds. Elapsed time: 0.09 seconds; current allocated memory: 794.258 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-42] -- Implementing module 'bnn' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [SCHED 204-11] Starting scheduling ...
INFO: [SCHED 204-11] Finished scheduling.
INFO: [HLS 200-111] Finished Scheduling: CPU user time: 0.07 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.11 seconds; current allocated memory: 794.258 MB.
INFO: [BIND 205-100] Starting micro-architecture generation ...
INFO: [BIND 205-101] Performing variable lifetime analysis.
INFO: [BIND 205-101] Exploring resource sharing.
INFO: [BIND 205-101] Binding ...
INFO: [BIND 205-100] Finished micro-architecture generation.
INFO: [HLS 200-111] Finished Binding: CPU user time: 0.04 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.08 seconds; current allocated memory: 794.258 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer1_stage_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer1_stage_Pipeline_1'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.07 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.12 seconds; current allocated memory: 794.258 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer1_stage_Pipeline_VITIS_LOOP_14_2' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'layer1_stage_Pipeline_VITIS_LOOP_14_2' pipeline 'VITIS_LOOP_14_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer1_stage_Pipeline_VITIS_LOOP_14_2'.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer1_stage_Pipeline_VITIS_LOOP_14_2_w1_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.14 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.24 seconds; current allocated memory: 796.426 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer1_stage_Pipeline_VITIS_LOOP_34_4' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'layer1_stage_Pipeline_VITIS_LOOP_34_4' pipeline 'VITIS_LOOP_34_4' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer1_stage_Pipeline_VITIS_LOOP_34_4'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.2 seconds. CPU system time: 0.04 seconds. Elapsed time: 0.3 seconds; current allocated memory: 798.422 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer1_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer1_stage'.
INFO: [RTMG 210-278] Implementing memory 'bnn_layer1_stage_X1_RAM_AUTO_1R1W' using auto RAMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.1 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.19 seconds; current allocated memory: 799.270 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer2_stage_Pipeline_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer2_stage_Pipeline_1'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.11 seconds. CPU system time: 0.01 seconds. Elapsed time: 0.2 seconds; current allocated memory: 800.281 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer2_stage_Pipeline_VITIS_LOOP_49_2' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'layer2_stage_Pipeline_VITIS_LOOP_49_2' pipeline 'VITIS_LOOP_49_2' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer2_stage_Pipeline_VITIS_LOOP_49_2'.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer2_stage_Pipeline_VITIS_LOOP_49_2_w2_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.15 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.24 seconds; current allocated memory: 802.348 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer2_stage_Pipeline_VITIS_LOOP_66_4' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'layer2_stage_Pipeline_VITIS_LOOP_66_4' pipeline 'VITIS_LOOP_66_4' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer2_stage_Pipeline_VITIS_LOOP_66_4'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.23 seconds. CPU system time: 0.03 seconds. Elapsed time: 0.35 seconds; current allocated memory: 806.773 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer2_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer2_stage'.
INFO: [RTMG 210-278] Implementing memory 'bnn_layer2_stage_X2_RAM_AUTO_1R1W' using auto RAMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.11 seconds. CPU system time: 0.02 seconds. Elapsed time: 0.2 seconds; current allocated memory: 807.633 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer3_stage_Pipeline_VITIS_LOOP_76_1' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-1030] Apply Unified Pipeline Control on module 'layer3_stage_Pipeline_VITIS_LOOP_76_1' pipeline 'VITIS_LOOP_76_1' pipeline type 'loop pipeline'
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer3_stage_Pipeline_VITIS_LOOP_76_1'.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer3_stage_Pipeline_VITIS_LOOP_76_1_p_ZL2w3_0_ROM_AUTO_1R' using auto ROMs.
INFO: [RTMG 210-279] Implementing memory 'bnn_layer3_stage_Pipeline_VITIS_LOOP_76_1_p_ZL2w3_1_ROM_AUTO_1R' using auto ROMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.3 seconds. CPU system time: 0.03 seconds. Elapsed time: 0.42 seconds; current allocated memory: 811.516 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'layer3_stage' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-100] Finished creating RTL model for 'layer3_stage'.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.41 seconds. CPU system time: 0.05 seconds. Elapsed time: 0.63 seconds; current allocated memory: 820.730 MB.
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [HLS 200-10] -- Generating RTL for module 'bnn' 
INFO: [HLS 200-10] ----------------------------------------------------------------
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/IN_r' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/ys' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer1' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on port 'bnn/layer2' to 'ap_memory'.
INFO: [RTGEN 206-500] Setting interface mode on function 'bnn' to 'ap_ctrl_hs'.
INFO: [RTGEN 206-100] Finished creating RTL model for 'bnn'.
INFO: [HLS 200-741] Implementing PIPO bnn_X1_RAM_AUTO_1R1W using a single memory for all blocks
INFO: [RTMG 210-278] Implementing memory 'bnn_X1_RAM_AUTO_1R1W_memcore' using auto RAMs.
INFO: [HLS 200-740] Implementing PIPO bnn_X2_RAM_AUTO_1R1W using a separate memory for each block
INFO: [RTMG 210-278] Implementing memory 'bnn_X2_RAM_AUTO_1R1W_memcore' using auto RAMs.
INFO: [HLS 200-111] Finished Creating RTL model: CPU user time: 0.2 seconds. CPU system time: 0.03 seconds. Elapsed time: 0.41 seconds; current allocated memory: 822.141 MB.
INFO: [HLS 200-111] Finished Generating all RTL models: CPU user time: 0.5 seconds. CPU system time: 0.14 seconds. Elapsed time: 1.37 seconds; current allocated memory: 825.449 MB.
INFO: [HLS 200-111] Finished Updating report files: CPU user time: 0.98 seconds. CPU system time: 0.11 seconds. Elapsed time: 1.38 seconds; current allocated memory: 833.898 MB.
INFO: [VHDL 208-304] Generating VHDL RTL for bnn.
INFO: [VLOG 209-307] Generating Verilog RTL for bnn.
INFO: [HLS 200-790] **** Loop Constraint Status: All loop constraints were satisfied.
INFO: [HLS 200-789] **** Estimated Fmax: 140.81 MHz
INFO: [HLS 200-2161] Finished Command csynth_design Elapsed time: 00:00:36; Allocated memory: 190.809 MB.
INFO: [HLS 200-112] Total CPU user time: 25.04 seconds. Total CPU system time: 4.95 seconds. Total elapsed time: 52.98 seconds; peak allocated memory: 834.062 MB.
INFO: [vitis-run 60-791] Total elapsed time: 0h 0m 55s
INFO: [vitis-run 60-1662] Stopping dispatch session having empty uuid.
touch bnn.comp/.csynth
cp -f bnn.comp/hls/syn/report/bnn_csynth.rpt /home/linux/ieng6/students/519/gam009/wes237c/project5_bnn/hls_dataflow


================================================================
== Vitis HLS Report for 'bnn'
================================================================
* Date:           Wed Dec  2 20:27:37 2026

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
    +---------+---------+-----------+-----------+------+------+----------+
    |  Latency (cycles) |   Latency (absolute)  |   Interval  | Pipeline |
    |   min   |   max   |    min    |    max    |  min |  max |   Type   |
    +---------+---------+-----------+-----------+------+------+----------+
    |     5039|     5039|  50.390 us|  50.390 us|  4240|  4240|  dataflow|
    +---------+---------+-----------+-----------+------+------+----------+

    + Detail: 
        * Instance: 
        +-----------------+--------------+---------+---------+-----------+-----------+------+------+---------+
        |                 |              |  Latency (cycles) |   Latency (absolute)  |   Interval  | Pipeline|
        |     Instance    |    Module    |   min   |   max   |    min    |    max    |  min |  max |   Type  |
        +-----------------+--------------+---------+---------+-----------+-----------+------+------+---------+
        |layer1_stage_U0  |layer1_stage  |     4239|     4239|  42.390 us|  42.390 us|  4239|  4239|       no|
        |layer2_stage_U0  |layer2_stage  |      779|      779|   7.790 us|   7.790 us|   779|   779|       no|
        |layer3_stage_U0  |layer3_stage  |       19|       19|   0.190 us|   0.190 us|    19|    19|       no|
        +-----------------+--------------+---------+---------+-----------+-----------+------+------+---------+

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
|Expression       |        -|    -|       0|     16|    -|
|FIFO             |        -|    -|       -|      -|    -|
|Instance         |        9|    -|    2182|   4564|    0|
|Memory           |        0|    -|     160|      6|    0|
|Multiplexer      |        -|    -|       0|     18|    -|
|Register         |        -|    -|       2|      -|    -|
+-----------------+---------+-----+--------+-------+-----+
|Total            |        9|    0|    2344|   4604|    0|
+-----------------+---------+-----+--------+-------+-----+
|Available        |      280|  220|  106400|  53200|    0|
+-----------------+---------+-----+--------+-------+-----+
|Utilization (%)  |        3|    0|       2|      8|    0|
+-----------------+---------+-----+--------+-------+-----+

+ Detail: 
    * Instance: 
    +-----------------+--------------+---------+----+------+------+-----+
    |     Instance    |    Module    | BRAM_18K| DSP|  FF  |  LUT | URAM|
    +-----------------+--------------+---------+----+------+------+-----+
    |layer1_stage_U0  |layer1_stage  |        8|   0|   167|   997|    0|
    |layer2_stage_U0  |layer2_stage  |        1|   0|   178|  1460|    0|
    |layer3_stage_U0  |layer3_stage  |        0|   0|  1837|  2107|    0|
    +-----------------+--------------+---------+----+------+------+-----+
    |Total            |              |        9|   0|  2182|  4564|    0|
    +-----------------+--------------+---------+----+------+------+-----+

    * DSP: 
    N/A

    * Memory: 
    +-------+------------------+---------+-----+----+-----+------+-----+------+-------------+
    | Memory|      Module      | BRAM_18K|  FF | LUT| URAM| Words| Bits| Banks| W*Bits*Banks|
    +-------+------------------+---------+-----+----+-----+------+-----+------+-------------+
    |X1_U   |X1_RAM_AUTO_1R1W  |        0|   32|   4|    0|     4|   32|     1|          128|
    |X2_U   |X2_RAM_AUTO_1R1W  |        0|  128|   2|    0|     2|   32|     1|           64|
    +-------+------------------+---------+-----+----+-----+------+-----+------+-------------+
    |Total  |                  |        0|  160|   6|    0|     6|   64|     2|          192|
    +-------+------------------+---------+-----+----+-----+------+-----+------+-------------+

    * FIFO: 
    N/A

    * Expression: 
    +-----------------------------+----------+----+---+----+------------+------------+
    |        Variable Name        | Operation| DSP| FF| LUT| Bitwidth P0| Bitwidth P1|
    +-----------------------------+----------+----+---+----+------------+------------+
    |ap_channel_done_X1           |       and|   0|  0|   2|           1|           1|
    |ap_channel_done_X2           |       and|   0|  0|   2|           1|           1|
    |ap_idle                      |       and|   0|  0|   2|           1|           1|
    |ap_sync_done                 |       and|   0|  0|   2|           1|           1|
    |layer1_stage_U0_ap_continue  |       and|   0|  0|   2|           1|           1|
    |layer2_stage_U0_ap_continue  |       and|   0|  0|   2|           1|           1|
    |ap_sync_channel_write_X1     |        or|   0|  0|   2|           1|           1|
    |ap_sync_channel_write_X2     |        or|   0|  0|   2|           1|           1|
    +-----------------------------+----------+----+---+----+------------+------------+
    |Total                        |          |   0|  0|  16|           8|           8|
    +-----------------------------+----------+----+---+----+------------+------------+

    * Multiplexer: 
    +------------------------------+----+-----------+-----+-----------+
    |             Name             | LUT| Input Size| Bits| Total Bits|
    +------------------------------+----+-----------+-----+-----------+
    |ap_sync_reg_channel_write_X1  |   9|          2|    1|          2|
    |ap_sync_reg_channel_write_X2  |   9|          2|    1|          2|
    +------------------------------+----+-----------+-----+-----------+
    |Total                         |  18|          4|    2|          4|
    +------------------------------+----+-----------+-----+-----------+

    * Register: 
    +------------------------------+---+----+-----+-----------+
    |             Name             | FF| LUT| Bits| Const Bits|
    +------------------------------+---+----+-----+-----------+
    |ap_sync_reg_channel_write_X1  |  1|   0|    1|          0|
    |ap_sync_reg_channel_write_X2  |  1|   0|    1|          0|
    +------------------------------+---+----+-----+-----------+
    |Total                         |  2|   0|    2|          0|
    +------------------------------+---+----+-----+-----------+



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
|ap_ready         |  out|    1|  ap_ctrl_hs|           bnn|  return value|
|ap_idle          |  out|    1|  ap_ctrl_hs|           bnn|  return value|
|IN_r_address0    |  out|    5|   ap_memory|          IN_r|         array|
|IN_r_ce0         |  out|    1|   ap_memory|          IN_r|         array|
|IN_r_d0          |  out|   32|   ap_memory|          IN_r|         array|
|IN_r_q0          |   in|   32|   ap_memory|          IN_r|         array|
|IN_r_we0         |  out|    1|   ap_memory|          IN_r|         array|
|IN_r_address1    |  out|    5|   ap_memory|          IN_r|         array|
|IN_r_ce1         |  out|    1|   ap_memory|          IN_r|         array|
|IN_r_d1          |  out|   32|   ap_memory|          IN_r|         array|
|IN_r_q1          |   in|   32|   ap_memory|          IN_r|         array|
|IN_r_we1         |  out|    1|   ap_memory|          IN_r|         array|
|ys_address0      |  out|    4|   ap_memory|            ys|         array|
|ys_ce0           |  out|    1|   ap_memory|            ys|         array|
|ys_d0            |  out|   32|   ap_memory|            ys|         array|
|ys_q0            |   in|   32|   ap_memory|            ys|         array|
|ys_we0           |  out|    1|   ap_memory|            ys|         array|
|ys_address1      |  out|    4|   ap_memory|            ys|         array|
|ys_ce1           |  out|    1|   ap_memory|            ys|         array|
|ys_d1            |  out|   32|   ap_memory|            ys|         array|
|ys_q1            |   in|   32|   ap_memory|            ys|         array|
|ys_we1           |  out|    1|   ap_memory|            ys|         array|
|layer1_address0  |  out|    7|   ap_memory|        layer1|         array|
|layer1_ce0       |  out|    1|   ap_memory|        layer1|         array|
|layer1_d0        |  out|   32|   ap_memory|        layer1|         array|
|layer1_q0        |   in|   32|   ap_memory|        layer1|         array|
|layer1_we0       |  out|    1|   ap_memory|        layer1|         array|
|layer1_address1  |  out|    7|   ap_memory|        layer1|         array|
|layer1_ce1       |  out|    1|   ap_memory|        layer1|         array|
|layer1_d1        |  out|   32|   ap_memory|        layer1|         array|
|layer1_q1        |   in|   32|   ap_memory|        layer1|         array|
|layer1_we1       |  out|    1|   ap_memory|        layer1|         array|
|layer2_address0  |  out|    6|   ap_memory|        layer2|         array|
|layer2_ce0       |  out|    1|   ap_memory|        layer2|         array|
|layer2_d0        |  out|   32|   ap_memory|        layer2|         array|
|layer2_q0        |   in|   32|   ap_memory|        layer2|         array|
|layer2_we0       |  out|    1|   ap_memory|        layer2|         array|
|layer2_address1  |  out|    6|   ap_memory|        layer2|         array|
|layer2_ce1       |  out|    1|   ap_memory|        layer2|         array|
|layer2_d1        |  out|   32|   ap_memory|        layer2|         array|
|layer2_q1        |   in|   32|   ap_memory|        layer2|         array|
|layer2_we1       |  out|    1|   ap_memory|        layer2|         array|
+-----------------+-----+-----+------------+--------------+--------------+

rm bnn_test.bin
