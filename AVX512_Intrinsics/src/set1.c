/**
 * Set every element to the same value.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // Single-precision
    print_ps("set1_ps", _mm512_set1_ps(1.5));

    // Double-precision
    print_pd("set1_pd", _mm512_set1_pd(2.5));

    // 8-bit, 16-bit, 32-bit and 64-bit integers
    print_epi8("set1_epi8", _mm512_set1_epi8(-8));
    print_epi16("set1_epi16", _mm512_set1_epi16(-16));
    print_epi32("set1_epi32", _mm512_set1_epi32(-32));
    print_epi64("set1_epi64", _mm512_set1_epi64(-64));

    return 0;
}
