
#include "bnn.h"
#include "golden.h"
#include <stdio.h>

int verify_output(string name, const int golden[],
                  int predicted[], int size)
{
    cout << "-----------------------------------------------------------" << endl;
    cout << "Verifying: " << name << endl;

    int PASS = 1;

    for (int i = 0; i < size; i++) {
        if (golden[i] != predicted[i]) {
            PASS = 0;
            cout << "Wrong output: Expected: " << golden[i]
                 << " Obtained: " << predicted[i] << endl;
        }
    }

    if (PASS == 0) {
        cout << name << " FAILED" << endl;
    } else {
        cout << name << " PASSED" << endl;
    }

    return PASS;
}

int main()
{
    ITYPE layer1[128];
    ITYPE layer2[64];
    ITYPE out[10];

    int PASS = 1;

    for (int i = 0; i < NUM_SAMPLES; i++) {

        cout << "Sample: " << i + 1 << endl;

        bnn(inputs[i], out, layer1, layer2);

        PASS &= verify_output("Layer 1", golden1[i], layer1, 128);
        PASS &= verify_output("Layer 2", golden2[i], layer2, 64);
        PASS &= verify_output("Layer 3", golden3[i], out, 10);
    }

    return PASS == 1 ? 0 : 1;
}
