/**
 * Saturating addition (AVX512BW): results are clamped instead of wrapping.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // Signed
    print_epi8("adds_epi8", _mm512_adds_epi8(_mm512_set1_epi8(100), _mm512_set1_epi8(100)));
    print_epi16("adds_epi16", _mm512_adds_epi16(_mm512_set1_epi16(-30000), _mm512_set1_epi16(-30000)));

    // Unsigned
    print_epu8("adds_epu8", _mm512_adds_epu8(_mm512_set1_epi8((char) 200), _mm512_set1_epi8(100)));
    print_epu16("adds_epu16", _mm512_adds_epu16(_mm512_set1_epi16((short) 60000), _mm512_set1_epi16(30000)));

    return 0;
}
