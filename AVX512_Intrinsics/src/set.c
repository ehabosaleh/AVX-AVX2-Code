/**
 * Set each element. set takes the highest element first, setr the lowest first.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // Single-precision
    print_ps("set_ps", _mm512_set_ps(16, 15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1));
    print_ps("setr_ps", _mm512_setr_ps(16, 15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1));

    // Double-precision
    print_pd("set_pd", _mm512_set_pd(8, 7, 6, 5, 4, 3, 2, 1));
    print_pd("setr_pd", _mm512_setr_pd(8, 7, 6, 5, 4, 3, 2, 1));

    // 32-bit integer
    print_epi32("set_epi32", _mm512_set_epi32(16, 15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1));
    print_epi32("setr_epi32", _mm512_setr_epi32(16, 15, 14, 13, 12, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1));

    // 64-bit integer
    print_epi64("set_epi64", _mm512_set_epi64(8, 7, 6, 5, 4, 3, 2, 1));
    print_epi64("setr_epi64", _mm512_setr_epi64(8, 7, 6, 5, 4, 3, 2, 1));

    return 0;
}
