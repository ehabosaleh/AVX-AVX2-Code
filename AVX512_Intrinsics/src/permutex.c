/**
 * Permute 64-bit elements within each 256-bit half, using an 8-bit control value.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // 64-bit integer: reverse each half
    print_epi64("permutex_epi64", _mm512_permutex_epi64(_mm512_setr_epi64(1, 2, 3, 4, 5, 6, 7, 8), 0x1b));
        // The result should be: (least -> max) 4, 3, 2, 1, 8, 7, 6, 5

    return 0;
}
