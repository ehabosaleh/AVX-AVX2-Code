/**
 * Shuffle elements within each 128-bit lane.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // Single-precision: in each lane, two elements of the first vector then two of the second
    print_ps("shuffle_ps", _mm512_shuffle_ps(_mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16), _mm512_setr_ps(21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36), 0x1b));
        // The result should be: (least -> max) 4, 3, 22, 21, 8, 7, 26, 25, 12, 11, 30, 29, 16, 15, 34, 33

    // Double-precision: one control bit per element
    print_pd("shuffle_pd", _mm512_shuffle_pd(_mm512_setr_pd(1, 2, 3, 4, 5, 6, 7, 8), _mm512_setr_pd(11, 12, 13, 14, 15, 16, 17, 18), 0x0f));
        // The result should be: (least -> max) 2, 12, 4, 14, 5, 15, 7, 17

    // 32-bit integer: reverse each lane
    print_epi32("shuffle_epi32", _mm512_shuffle_epi32(_mm512_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16), 0x1b));

    // 8-bit integer (AVX512BW): reverse the bytes of every 32-bit element.
    // A negative index would set the byte to zero.
    __m512i byte_swap = _mm512_set1_epi32(0x00010203);
    byte_swap = _mm512_add_epi8(byte_swap, _mm512_setr_epi32(
        0, 0x04040404, 0x08080808, 0x0c0c0c0c, 0, 0x04040404, 0x08080808, 0x0c0c0c0c,
        0, 0x04040404, 0x08080808, 0x0c0c0c0c, 0, 0x04040404, 0x08080808, 0x0c0c0c0c));
    print_epi8("shuffle_epi8", _mm512_shuffle_epi8(_mm512_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16), byte_swap));

    // 16-bit integer (AVX512BW): reverse the low or the high four elements of each lane
    __m512i epi16_vec = _mm512_set1_epi64(0x0004000300020001);
    print_epi16("shufflelo_epi16", _mm512_shufflelo_epi16(epi16_vec, 0x1b));
    print_epi16("shufflehi_epi16", _mm512_shufflehi_epi16(epi16_vec, 0x1b));

    return 0;
}
