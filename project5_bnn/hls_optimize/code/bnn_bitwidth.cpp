#include "bnn.h"
#include "golden.h"

void bnn(DTYPE IN[SIZE], ITYPE ys[10], ITYPE layer1[128], ITYPE layer2[64]) {

  ap_uint<32> X1[4] = {0};
  ap_uint<32> X2[2] = {0};

  // Layer 1
  for (ap_uint<8> i = 0; i < 128; i++) {

    ap_uint<10> count = 0;

    for (ap_uint<5> j = 0; j < 25; j++) {
      ap_uint<32> xnor = ~(ap_uint<32>(IN[j]) ^ ap_uint<32>(w1[i][j]));

      if (j == 24)
        xnor &= 0xFFFF0000U;

      for (ap_uint<6> k = 0; k < 32; k++) {
        count += ap_uint<1>(xnor[k]);
      }
    }

    ap_int<11> score = 2 * count - 784;
    layer1[i] = score;

    ap_uint<2> word_index = i >> 5;
    ap_uint<5> bit_index = 31 - ap_uint<5>(i);
    ap_uint<1> activation = (score <= 0);

    X1[word_index][bit_index] = activation;
  }

  // Layer 2
  for (ap_uint<7> i = 0; i < 64; i++) {

    ap_uint<8> count = 0;

    for (ap_uint<3> j = 0; j < 4; j++) {
      ap_uint<32> xnor = ~(X1[j] ^ ap_uint<32>(w2[i][j]));

      for (ap_uint<6> k = 0; k < 32; k++) {
        count += ap_uint<1>(xnor[k]);
      }
    }

    ap_int<9> score = 2 * count - 128;
    layer2[i] = score;

    ap_uint<1> word_index = i >> 5;
    ap_uint<5> bit_index = 31 - ap_uint<5>(i);
    ap_uint<1> activation = (score <= 0);

    X2[word_index][bit_index] = activation;
  }

  // Layer 3
  for (ap_uint<4> i = 0; i < 10; i++) {

    ap_uint<7> count = 0;

    for (ap_uint<2> j = 0; j < 2; j++) {
      ap_uint<32> xnor = ~(X2[j] ^ ap_uint<32>(w3[i][j]));

      for (ap_uint<6> k = 0; k < 32; k++) {
        count += ap_uint<1>(xnor[k]);
      }
    }

    ap_int<8> score = 2 * count - 64;
    ys[i] = score;
  }
}