/**
 * Multiply integers and keep the low half of each product.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // 16-bit (AVX512BW)
    print_epi16("mullo_epi16", _mm512_mullo_epi16(_mm512_set1_epi16(1000), _mm512_set1_epi16(100)));

    // 32-bit
    print_epi32("mullo_epi32", _mm512_mullo_epi32(_mm512_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16), _mm512_set1_epi32(-3)));

    // 64-bit (AVX512DQ), which has no AVX2 equivalent
    print_epi64("mullo_epi64", _mm512_mullo_epi64(_mm512_setr_epi64(1, 2, 3, 4, 5, 6, 7, 8), _mm512_set1_epi64(10000000000)));

    return 0;
}
