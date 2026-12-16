/**
 * Division.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    __m512 float_vec_0 = _mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16);
    __m512 float_vec_1 = _mm512_setr_ps(2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0, 2, 0);

    // Single-precision and double-precision
    print_ps("div_ps", _mm512_div_ps(float_vec_0, _mm512_set1_ps(2)));
    print_pd("div_pd", _mm512_div_pd(_mm512_setr_pd(1, 2, 3, 4, 5, 6, 7, 8), _mm512_set1_pd(4)));

    // Masked: skip the elements whose divisor is zero
    __mmask16 nonzero = _mm512_cmp_ps_mask(float_vec_1, _mm512_setzero_ps(), _CMP_NEQ_OQ);
    print_ps("maskz_div_ps", _mm512_maskz_div_ps(nonzero, float_vec_0, float_vec_1));

    return 0;
}
