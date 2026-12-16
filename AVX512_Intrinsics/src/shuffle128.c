/**
 * Shuffle whole 128-bit lanes: two lanes of the first vector, then two of the second.
 * This replaces AVX2's permute2f128.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    __m512 float_vec = _mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16);
    __m512i epi32_vec = _mm512_setr_epi32(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16);

    // Passing the same vector twice with 0x1b reverses the order of its lanes
    print_ps("shuffle_f32x4", _mm512_shuffle_f32x4(float_vec, float_vec, 0x1b));
    print_epi32("shuffle_i32x4", _mm512_shuffle_i32x4(epi32_vec, epi32_vec, 0x1b));

    // Lanes 0 and 1 of the first vector, lanes 2 and 3 of the second
    print_pd("shuffle_f64x2", _mm512_shuffle_f64x2(_mm512_setr_pd(1, 2, 3, 4, 5, 6, 7, 8), _mm512_setr_pd(11, 12, 13, 14, 15, 16, 17, 18), 0xe4));
    print_epi64("shuffle_i64x2", _mm512_shuffle_i64x2(_mm512_setr_epi64(1, 2, 3, 4, 5, 6, 7, 8), _mm512_setr_epi64(11, 12, 13, 14, 15, 16, 17, 18), 0xe4));

    return 0;
}
