/**
 * Saturating subtraction (AVX512BW): results are clamped instead of wrapping.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    // Signed
    print_epi8("subs_epi8", _mm512_subs_epi8(_mm512_set1_epi8(-100), _mm512_set1_epi8(100)));
    print_epi16("subs_epi16", _mm512_subs_epi16(_mm512_set1_epi16(30000), _mm512_set1_epi16(-30000)));

    // Unsigned
    print_epu8("subs_epu8", _mm512_subs_epu8(_mm512_set1_epi8(100), _mm512_set1_epi8((char) 200)));
    print_epu16("subs_epu16", _mm512_subs_epu16(_mm512_set1_epi16((short) 60000), _mm512_set1_epi16(30000)));

    return 0;
}
