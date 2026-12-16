/**
 * Combine all the elements of a vector into one scalar.
 * AVX-512 has no hadd or hsub. The compiler expands reduce into several instructions.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    __m512 float_vec = _mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16);
    __m512i epi32_vec = _mm512_setr_epi32(5, -3, 8, 1, 0, 7, -9, 4, 2, 6, 12, -1, 3, 10, -4, 11);

    // Sum
    printf("reduce_add_ps:    %g\n", _mm512_reduce_add_ps(float_vec));
    printf("reduce_add_pd:    %g\n", _mm512_reduce_add_pd(_mm512_setr_pd(1, 2, 3, 4, 5, 6, 7, 8)));
    printf("reduce_add_epi32: %d\n", _mm512_reduce_add_epi32(epi32_vec));
    printf("reduce_add_epi64: %lld\n", (long long) _mm512_reduce_add_epi64(_mm512_setr_epi64(1, 2, 3, 4, 5, 6, 7, 8)));

    // Maximum and minimum
    printf("reduce_max_epi32: %d\n", _mm512_reduce_max_epi32(epi32_vec));
    printf("reduce_min_epi32: %d\n", _mm512_reduce_min_epi32(epi32_vec));

    return 0;
}
