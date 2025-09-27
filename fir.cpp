#include "fir.h"


const int coeff[TAPS] = {1, 2, 0, -3, 0, 4, -5, 0, 1, -2, 0, -3, 0, 4, -5, 0};

void fir_filter(int x[N], int y[N]) {
#pragma HLS INTERFACE m_axi port=x offset=slave bundle=gmem depth=256
#pragma HLS INTERFACE m_axi port=y offset=slave bundle=gmem depth=256
#pragma HLS INTERFACE s_axilite port=return bundle=control


    FIR_LOOP: for (int n = 0; n < N; n++) {
        int acc = 0;
        TAP_LOOP: for (int k = 0; k < TAPS; k++) {
#pragma HLS PIPELINE II=1
            if (n - k >= 0)
                acc += x[n - k] * coeff[k];
        }
        y[n] = acc;
    }
}
