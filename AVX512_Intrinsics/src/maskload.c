/**
 * Load and store only the elements selected by a mask register.
 * AVX2 uses the sign bits of a vector as the mask; AVX-512 uses one bit per element.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    float floats[16] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16};
    double doubles[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    int ints[16] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16};

    __mmask16 first_5 = (1 << 5) - 1;
    __mmask8 even = 0x55;

    // maskz: elements whose mask bit is 0 become zero
    print_ps("maskz_loadu_ps", _mm512_maskz_loadu_ps(first_5, floats));
    print_pd("maskz_loadu_pd", _mm512_maskz_loadu_pd(even, doubles));
    print_epi32("maskz_loadu_epi32", _mm512_maskz_loadu_epi32(first_5, ints));

    // mask: elements whose mask bit is 0 are copied from the first argument
    print_ps("mask_loadu_ps", _mm512_mask_loadu_ps(_mm512_set1_ps(-1), first_5, floats));

    // Store: memory whose mask bit is 0 is left unchanged
    _mm512_mask_storeu_ps(floats, first_5, _mm512_set1_ps(100));
    print_ps("mask_storeu_ps", _mm512_loadu_ps(floats));

    return 0;
}
