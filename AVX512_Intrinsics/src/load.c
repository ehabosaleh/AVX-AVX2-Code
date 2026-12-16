/**
 * Load from memory. load needs a 64-byte aligned address, loadu does not.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    float* floats = (float*) aligned_alloc(64, 2 * 64);
    double* doubles = (double*) aligned_alloc(64, 2 * 64);
    int* ints = (int*) aligned_alloc(64, 2 * 64);
    for (int i = 0; i < 32; i++) {
        floats[i] = i;
        ints[i] = i;
    }
    for (int i = 0; i < 16; i++) {
        doubles[i] = i;
    }

    // Aligned
    print_ps("load_ps", _mm512_load_ps(floats));
    print_pd("load_pd", _mm512_load_pd(doubles));
    print_epi32("load_si512", _mm512_load_si512(ints));

    // Unaligned: start one element later
    print_ps("loadu_ps", _mm512_loadu_ps(floats + 1));
    print_pd("loadu_pd", _mm512_loadu_pd(doubles + 1));
    print_epi32("loadu_si512", _mm512_loadu_si512(ints + 1));

    free(floats);
    free(doubles);
    free(ints);

    return 0;
}
