
#include "bnn.h"
#include "golden.h"

#define UNROLL_FACTOR 32

void bnn(DTYPE IN[SIZE], ITYPE ys[10], ITYPE layer1[128], ITYPE layer2[64]) {
  unsigned int X1[4] = {0};
  unsigned int X2[2] = {0};
  int factor = 2;
  // Layer 1
  for (int i = 0; i < 128; i++) {
    #pragma HLS UNROLL FACTOR=UNROLL_FACTOR

    int count = 0;

    for (int j = 0; j < 25; j++) {
      unsigned int xnor = ~(IN[j] ^ w1[i][j]);

      if (j == 24)
        xnor &= 0xFFFF0000U;

      for (int k = 0; k < 32; k++) {
        count += (xnor >> k) & 1U;
      }
    }

    layer1[i] = 2 * count - 784;

    X1[i / 32] |= (unsigned int)(layer1[i] <= 0) << (31 - i % 32);
  }

  // Layer 2
  for (int i = 0; i < 64; i++) {
    #pragma HLS UNROLL FACTOR=UNROLL_FACTOR

    int count = 0;

    for (int j = 0; j < 4; j++) {
      unsigned int xnor = ~(X1[j] ^ w2[i][j]);

      for (int k = 0; k < 32; k++) {
        count += (xnor >> k) & 1U;
      }
    }

    layer2[i] = 2 * count - 128;

    X2[i / 32] |= (unsigned int)(layer2[i] <= 0) << (31 - i % 32);
  }

  // Layer 3
  for (int i = 0; i < 10; i++) {
    #pragma HLS UNROLL FACTOR=UNROLL_FACTOR

    int count = 0;

    for (int j = 0; j < 2; j++) {
      unsigned int xnor = ~(X2[j] ^ w3[i][j]);

      for (int k = 0; k < 32; k++) {
        count += (xnor >> k) & 1U;
      }
    }

    ys[i] = 2 * count - 64;
  }
}
