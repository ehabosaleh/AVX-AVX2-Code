/**
 * Choose each element from one of two vectors: the first if its mask bit is 0, else the second.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // Single-precision
    print_ps("mask_blend_ps", _mm512_mask_blend_ps(0xff00, _mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16), _mm512_set1_ps(-1)));

    // Double-precision
    print_pd("mask_blend_pd", _mm512_mask_blend_pd(0x55, _mm512_setr_pd(1, 2, 3, 4, 5, 6, 7, 8), _mm512_set1_pd(-1)));

    // 32-bit integer: replace every element below 5 with 5
    __m512i epi32_vec = _mm512_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16);
    __m512i five = _mm512_set1_epi32(5);
    print_epi32("mask_blend_epi32", _mm512_mask_blend_epi32(_mm512_cmpgt_epi32_mask(five, epi32_vec), epi32_vec, five));

    return 0;
}
