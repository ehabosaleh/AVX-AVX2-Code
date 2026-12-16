/**
 * Multiply 16-bit integers and keep the high part of each product (AVX512BW).
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    __m512i epi16_vec_0 = _mm512_set1_epi16(-20000);
    __m512i epi16_vec_1 = _mm512_set1_epi16(1000);

    // High 16 bits of the 32-bit product
    print_epi16("mulhi_epi16", _mm512_mulhi_epi16(epi16_vec_0, epi16_vec_1));

    // Product shifted right by 15 bits and rounded
    print_epi16("mulhrs_epi16", _mm512_mulhrs_epi16(epi16_vec_0, epi16_vec_1));

    return 0;
}
