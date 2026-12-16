
#ifndef __AVX512_SUPPORT_H
#define __AVX512_SUPPORT_H

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static inline void require_avx512(void) {
#ifndef USE_SIMDE
    if (!__builtin_cpu_supports("avx512f") || !__builtin_cpu_supports("avx512bw")|| !__builtin_cpu_supports("avx512dq")) {
        fprintf(stderr, "This CPU does not support AVX-512 F, BW and DQ.\n");
        exit(1);
    }
#endif
}

#define DEFINE_PRINT(NAME, VEC, TYPE, COUNT, FORMAT, CAST)           \
    static inline void NAME(const char* label, VEC vec) {            \
        TYPE e[COUNT];                                               \
        _mm512_storeu_si512(e, CAST(vec));                           \
        printf("%-24s", label);                                      \
        for (int i = 0; i < COUNT; i++) {                            \
            printf(i ? ", " FORMAT : FORMAT, e[i]);                  \
        }                                                            \
        printf("\n");                                                \
    }

DEFINE_PRINT(print_ps, __m512, float, 16, "%g", _mm512_castps_si512)
DEFINE_PRINT(print_pd, __m512d, double, 8, "%g", _mm512_castpd_si512)
DEFINE_PRINT(print_epi8, __m512i, int8_t, 64, "%d", )
DEFINE_PRINT(print_epu8, __m512i, uint8_t, 64, "%d", )
DEFINE_PRINT(print_epi16, __m512i, int16_t, 32, "%d", )
DEFINE_PRINT(print_epu16, __m512i, uint16_t, 32, "%d", )
DEFINE_PRINT(print_epi32, __m512i, int32_t, 16, "%d", )
DEFINE_PRINT(print_epi64, __m512i, long long, 8, "%lld", )

/* Print a mask with bit 0, which controls the lowest element, first. */
static inline void print_mask(const char* label, unsigned long long mask, int bits) {
    printf("%-24s", label);
    for (int i = 0; i < bits; i++) {
        printf("%d", (int) ((mask >> i) & 1));
    }
    printf("\n");
}

#endif
