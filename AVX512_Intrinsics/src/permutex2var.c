/**
 * Pick elements from two vectors, using a vector of indices.
 * For 16 elements, indices 0-15 select from the first vector and 16-31 from the second.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // Single-precision and 32-bit integer: interleave the low halves
    __m512i interleave_16 = _mm512_setr_epi32(0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
    print_ps("permutex2var_ps", _mm512_permutex2var_ps(_mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16), interleave_16, _mm512_set1_ps(-1)));
    print_epi32("permutex2var_epi32", _mm512_permutex2var_epi32(_mm512_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16), interleave_16, _mm512_set1_epi32(-1)));

    // Double-precision and 64-bit integer: last 4 elements of the first, first 4 of the second
    __m512i concat_8 = _mm512_setr_epi64(4, 5, 6, 7, 8, 9, 10, 11);
    print_pd("permutex2var_pd", _mm512_permutex2var_pd(_mm512_setr_pd(1, 2, 3, 4, 5, 6, 7, 8), concat_8, _mm512_setr_pd(11, 12, 13, 14, 15, 16, 17, 18)));
    print_epi64("permutex2var_epi64", _mm512_permutex2var_epi64(_mm512_setr_epi64(1, 2, 3, 4, 5, 6, 7, 8), concat_8, _mm512_setr_epi64(11, 12, 13, 14, 15, 16, 17, 18)));

    return 0;
}
