/**
 * Permute elements across the whole vector, using a vector of indices.
 * Note that the index vector is the first argument.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    __m512i reverse_16 = _mm512_set_epi32(0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15);
    __m512i rotate_8 = _mm512_setr_epi64(1, 2, 3, 4, 5, 6, 7, 0);

    // Single-precision and 32-bit integer: reverse the vector
    print_ps("permutexvar_ps", _mm512_permutexvar_ps(reverse_16, _mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16)));
    print_epi32("permutexvar_epi32", _mm512_permutexvar_epi32(reverse_16, _mm512_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16)));

    // Double-precision and 64-bit integer: rotate by one element
    print_pd("permutexvar_pd", _mm512_permutexvar_pd(rotate_8, _mm512_setr_pd(1, 2, 3, 4, 5, 6, 7, 8)));
    print_epi64("permutexvar_epi64", _mm512_permutexvar_epi64(rotate_8, _mm512_setr_epi64(1, 2, 3, 4, 5, 6, 7, 8)));

    return 0;
}
