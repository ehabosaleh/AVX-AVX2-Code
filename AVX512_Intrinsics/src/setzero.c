/**
 * Set every element to zero.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // Single-precision
    print_ps("setzero_ps", _mm512_setzero_ps());

    // Double-precision
    print_pd("setzero_pd", _mm512_setzero_pd());

    // Integer
    print_epi32("setzero_si512", _mm512_setzero_si512());

    return 0;
}
