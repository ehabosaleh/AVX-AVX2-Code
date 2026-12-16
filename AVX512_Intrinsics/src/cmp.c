/**
 * Compare elements. The result is a mask register with one bit per element,
 * where AVX2 returns a vector.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // Single-precision and double-precision
    print_mask("cmp_ps_mask", _mm512_cmp_ps_mask(_mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16), _mm512_set1_ps(4), _CMP_LE_OQ), 16);
    print_mask("cmp_pd_mask", _mm512_cmp_pd_mask(_mm512_setr_pd(1, 2, 3, 4, 5, 6, 7, 8), _mm512_set1_pd(4), _CMP_GT_OQ), 8);

    // 32-bit integer
    __m512i epi32_vec = _mm512_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16);
    print_mask("cmpeq_epi32_mask", _mm512_cmpeq_epi32_mask(epi32_vec, _mm512_set1_epi32(3)), 16);
    print_mask("cmpgt_epi32_mask", _mm512_cmpgt_epi32_mask(epi32_vec, _mm512_set1_epi32(10)), 16);

    // 8-bit integer (AVX512BW): 64 elements give a 64-bit mask
    print_mask("cmpgt_epi8_mask", _mm512_cmpgt_epi8_mask(epi32_vec, _mm512_setzero_si512()), 64);

    return 0;
}
