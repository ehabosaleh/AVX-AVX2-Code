/**
 * Fused multiply and add. These are part of AVX512F, with no separate FMA flag.
 */

#include <immintrin.h>
#include "avx512_support.h"

int main(int argc, char const *argv[]) {

    require_avx512();

    __m512 a = _mm512_setr_ps(1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16);
    __m512 b = _mm512_set1_ps(10);
    __m512 c = _mm512_set1_ps(1);
    __m512d a_pd = _mm512_setr_pd(1, 2, 3, 4, 5, 6, 7, 8);
    __m512d b_pd = _mm512_set1_pd(10);
    __m512d c_pd = _mm512_set1_pd(1);

    // a * b + c
    print_ps("fmadd_ps", _mm512_fmadd_ps(a, b, c));
    print_pd("fmadd_pd", _mm512_fmadd_pd(a_pd, b_pd, c_pd));

    // a * b - c
    print_ps("fmsub_ps", _mm512_fmsub_ps(a, b, c));
    print_pd("fmsub_pd", _mm512_fmsub_pd(a_pd, b_pd, c_pd));

    // -(a * b) + c
    print_ps("fnmadd_ps", _mm512_fnmadd_ps(a, b, c));
    print_pd("fnmadd_pd", _mm512_fnmadd_pd(a_pd, b_pd, c_pd));

    // -(a * b) - c
    print_ps("fnmsub_ps", _mm512_fnmsub_ps(a, b, c));
    print_pd("fnmsub_pd", _mm512_fnmsub_pd(a_pd, b_pd, c_pd));

    // a * b - c in even-numbered elements, a * b + c in odd-numbered ones
    print_ps("fmaddsub_ps", _mm512_fmaddsub_ps(a, b, c));
    print_pd("fmaddsub_pd", _mm512_fmaddsub_pd(a_pd, b_pd, c_pd));

    // Masked: elements whose mask bit is 0 keep the value of a
    print_ps("mask_fmadd_ps", _mm512_mask_fmadd_ps(a, 0x00ff, b, c));

    return 0;
}
