/**
 * Stands in for the compiler's <immintrin.h> when building with SIMDE=<path>,
 * so that the examples run on CPUs without AVX-512 (including ARM).
 */

#ifndef __SIMDE_IMMINTRIN_H
#define __SIMDE_IMMINTRIN_H

#define USE_SIMDE
#define SIMDE_ENABLE_NATIVE_ALIASES
#include <simde/x86/avx512.h>

#endif
