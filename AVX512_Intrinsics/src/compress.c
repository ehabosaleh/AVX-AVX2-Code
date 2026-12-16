/**
 * Compress packs the selected elements together at the low end; expand does the reverse.
 * AVX2 has no equivalent. Compress is the usual way to filter an array.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    __m512i epi32_vec = _mm512_setr_epi32(5, -3, 8, 1, 0, 7, -9, 4, 2, 6, 12, -1, 3, 10, -4, 11);

    // Keep only the positive elements
    __mmask16 positive = _mm512_cmpgt_epi32_mask(epi32_vec, _mm512_setzero_si512());
    print_epi32("maskz_compress_epi32", _mm512_maskz_compress_epi32(positive, epi32_vec));

    // Spread the lowest elements out to the positions selected by the mask
    print_epi32("maskz_expand_epi32", _mm512_maskz_expand_epi32(0x5555, _mm512_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16)));
    print_ps("maskz_expand_ps", _mm512_maskz_expand_ps(0xf0f0, _mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16)));

    return 0;
}
