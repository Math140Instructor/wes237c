#include "bnn.h"
#include "golden.h"

// Stage 1: Process Layer 1
void layer1_stage(DTYPE IN[SIZE], ITYPE layer1[128], unsigned int X1_out[4]) {
#pragma HLS INLINE off

  unsigned int X1[4] = {0};

  // Layer 1
  for (int i = 0; i < 128; i++) {
    // Pipeline neuron computations within Stage 1
#pragma HLS PIPELINE II = 1

    // B = ceil(log2(N+1)) = 10, N = 784
    ap_uint<10> count = 0;

    for (int j = 0; j < 25; j++) {
      unsigned int xnor = ~(IN[j] ^ w1[i][j]);

      if (j == 24)
        xnor &= 0xFFFF0000U;

      for (int k = 0; k < 32; k++) { // popcount
#pragma HLS UNROLL factor = 32
        count += (xnor >> k) & 1U;
      }
    }

    ap_int<11> score = 2 * count - 784;
    layer1[i] = score;

    X1[i / 32] |= (unsigned int)(score <= 0) << (31 - i % 32);
  }

  // Transfer the completed packed words to Stage 2.
  // X1_out is a write-only dataflow channel.
  for (int i = 0; i < 4; i++) {
    X1_out[i] = X1[i];
  }
}

// Stage 2: Process Layer 2
void layer2_stage(const unsigned int X1[4], ITYPE layer2[64], unsigned int X2_out[2]) {
#pragma HLS INLINE off

  unsigned int X2[2] = {0};

  // Layer 2
  for (int i = 0; i < 64; i++) {
    // Pipeline neuron computations within Stage 2
#pragma HLS PIPELINE II = 1

    // B = ceil(log2(N+1)) = 8, N = 128
    ap_uint<8> count = 0;

    for (int j = 0; j < 4; j++) {
      unsigned int xnor = ~(X1[j] ^ w2[i][j]);

      for (int k = 0; k < 32; k++) { // popcount
#pragma HLS UNROLL factor = 32
        count += (xnor >> k) & 1U;
      }
    }

    // Score range: [-128, 128] requires 9 signed bits.
    ap_int<9> score = 2 * count - 128;

    layer2[i] = score;

    X2[i / 32] |= (unsigned int)(score <= 0) << (31 - i % 32);
  }

  // Transfer the completed packed words to Stage 3.
  // X2_out is a write-only dataflow channel.
  for (int i = 0; i < 2; i++) {
    X2_out[i] = X2[i];
  }
}

// Stage 3: Process Layer 3
void layer3_stage(const unsigned int X2[2], ITYPE ys[10]) {
#pragma HLS INLINE off

  // Layer 3
  for (int i = 0; i < 10; i++) {
    // Pipeline neuron computations within Stage 3
#pragma HLS PIPELINE II = 1

    // B = ceil(log2(N+1)) = 7, N = 64
    ap_uint<7> count = 0;

    for (int j = 0; j < 2; j++) {
      unsigned int xnor = ~(X2[j] ^ w3[i][j]);

      for (int k = 0; k < 32; k++) { // popcount
#pragma HLS UNROLL factor = 32
        count += (xnor >> k) & 1U;
      }
    }

    // Score range: [-64, 64] requires 8 signed bits.
    ap_int<8> score = 2 * count - 64;

    ys[i] = score;
  }
}

// Top-level BNN function
void bnn(DTYPE IN[SIZE], ITYPE ys[10], ITYPE layer1[128], ITYPE layer2[64]) {

// AXI interfaces for input and output data transfers.
// Input image
#pragma HLS INTERFACE m_axi port = IN offset = slave bundle = input_mem

// Output classification scores
#pragma HLS INTERFACE m_axi port = ys offset = slave bundle = output_mem

// Intermediate layer scores
#pragma HLS INTERFACE m_axi port = layer1 offset = slave bundle = layer1_mem
#pragma HLS INTERFACE m_axi port = layer2 offset = slave bundle = layer2_mem

// Accelerator control
#pragma HLS INTERFACE s_axilite port = return bundle = control

// Enable concurrent execution between hardware stages
#pragma HLS DATAFLOW

  // Intermediate packed binary activation vectors.
  // Each neuron activation is represented by one bit.
  // Layer 1: 128 / 32 = 4 packed words.
  // Layer 2:  64 / 32 = 2 packed words.
  unsigned int X1[4];
  unsigned int X2[2];

  // Stage 1: Input -> X1
  layer1_stage(IN, layer1, X1);

  // Stage 2: X1 -> X2
  layer2_stage(X1, layer2, X2);

  // Stage 3: X2 -> Output
  layer3_stage(X2, ys);
}