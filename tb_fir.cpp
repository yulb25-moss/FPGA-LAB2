
#include <iostream>
#include "fir.h"

int main() {
    int x[N];
    int y[N];

    for (int i = 0; i < N; i++) {
        x[i] = i % 10;  
    }

    fir_filter(x, y);

    std::cout << "FIR output:" << std::endl;
    for (int i = 0; i < 16; i++) {
        std::cout << "y[" << i << "] = " << y[i] << std::endl;
    }

    return 0;
}
