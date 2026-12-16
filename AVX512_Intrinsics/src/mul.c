/**
 * Multiplication. mul_epi32 and mul_epu32 widen: 32-bit inputs, 64-bit results.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // Single-precision and double-precision
    print_ps("mul_ps", _mm512_mul_ps(_mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16), _mm512_set1_ps(0.5)));
    print_pd("mul_pd", _mm512_mul_pd(_mm512_setr_pd(1, 2, 3, 4, 5, 6, 7, 8), _mm512_set1_pd(0.5)));

    // Multiply the even-numbered 32-bit elements (0, 2, 4, ...), signed
    __m512i epi32_vec = _mm512_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16);
    print_epi64("mul_epi32", _mm512_mul_epi32(epi32_vec, _mm512_set1_epi32(-1000000000)));

    // The same, unsigned
    print_epi64("mul_epu32", _mm512_mul_epu32(epi32_vec, _mm512_set1_epi32(2000000000)));

    return 0;
}
