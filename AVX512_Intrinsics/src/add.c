/**
 * Addition.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    __m512 float_vec_0 = _mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16);
    __m512 float_vec_1 = _mm512_set1_ps(10);
    __m512d double_vec_0 = _mm512_setr_pd(1, 2, 3, 4, 5, 6, 7, 8);
    __m512d double_vec_1 = _mm512_set1_pd(10);

    // Single-precision and double-precision addition
    print_ps("add_ps", _mm512_add_ps(float_vec_0, float_vec_1));
    print_pd("add_pd", _mm512_add_pd(double_vec_0, double_vec_1));

    // 8-bit and 16-bit integer addition (AVX512BW), which wraps around on overflow
    print_epi8("add_epi8", _mm512_add_epi8(_mm512_set1_epi8(127), _mm512_set1_epi8(1)));
    print_epi16("add_epi16", _mm512_add_epi16(_mm512_set1_epi16(300), _mm512_set1_epi16(17)));

    // 32-bit and 64-bit integer addition
    __m512i epi32_vec_0 = _mm512_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16);
    __m512i epi32_vec_1 = _mm512_set1_epi32(10);
    print_epi32("add_epi32", _mm512_add_epi32(epi32_vec_0, epi32_vec_1));
    print_epi64("add_epi64", _mm512_add_epi64(_mm512_setr_epi64(1, 2, 3, 4, 5, 6, 7, 8), _mm512_set1_epi64(10)));

    // Masked addition: only the lowest 8 elements are computed.
    // mask copies the others from its first argument, maskz sets them to zero.
    __mmask16 low_8 = 0x00ff;
    print_ps("mask_add_ps", _mm512_mask_add_ps(float_vec_0, low_8, float_vec_0, float_vec_1));
    print_ps("maskz_add_ps", _mm512_maskz_add_ps(low_8, float_vec_0, float_vec_1));

    return 0;
}
