# AVX / AVX2 / AVX-512 Intrinsics Example Code

<!-- TOC -->

- [AVX / AVX2 / AVX-512 Intrinsics Example Code](#avx--avx2--avx-512-intrinsics-example-code)
    - [Quick Start](#quick-start)
        - [Compile](#compile)
        - [Run](#run)
        - [Clean](#clean)
    - [Initialization Intrinsics](#initialization-intrinsics)
        - [Initialization with Scalar Values](#initialization-with-scalar-values)
        - [Loading Data to Memory](#loading-data-to-memory)
    - [Arithmetic Intrinsics](#arithmetic-intrinsics)
        - [Addition and Subtraction](#addition-and-subtraction)
        - [Multiplication and Division](#multiplication-and-division)
        - [Fused Multiply and Add (FMA)](#fused-multiply-and-add-fma)
    - [Permuting and Shuffling](#permuting-and-shuffling)
        - [Permuting](#permuting)
    - [AVX-512](#avx-512)
        - [AVX-512 Initialization](#avx-512-initialization)
        - [AVX-512 Arithmetic](#avx-512-arithmetic)
        - [AVX-512 Comparing and Blending](#avx-512-comparing-and-blending)
        - [AVX-512 Permuting, Shuffling and Compressing](#avx-512-permuting-shuffling-and-compressing)
    - [Copyright](#copyright)

<!-- /TOC -->

## Quick Start

### Compile

```bash
$ make
```

All the source files in `src/` will be compiled and generate binary files to the `bin/` in each subdirectory.

### Run

Fast compile & run at one time!

Execute this command:

```bash
$ make run
```

At the project root directory, then you can see all the program output on your terminal :tada:

### Clean

It's easy to clean all the output files, just enter the following command at the project root directory:

```bash
$ make clean
```

Then you would find out all the output files are gone away!

## Initialization Intrinsics

### Initialization with Scalar Values

- [setzero](Initialization_Intrinsics/src/setzero.c)
    > - [_mm256_setzero_ps](Initialization_Intrinsics/src/setzero.c#L12)
    > - [_mm256_setzero_pd](Initialization_Intrinsics/src/setzero.c#L18)
    > - [_mm256_setzero_si256](Initialization_Intrinsics/src/setzero.c#L24)

- [set1](Initialization_Intrinsics/src/set1.c)
    > - [_mm256_set1_ps](Initialization_Intrinsics/src/set1.c#L12)
    > - [_mm256_set1_pd](Initialization_Intrinsics/src/set1.c#L18)
    > - [_mm256_set1_epi32](Initialization_Intrinsics/src/set1.c#L24)
    > - [_mm256_set1_epi64x](Initialization_Intrinsics/src/set1.c#L30)
    > - [_mm256_set1_epi16](Initialization_Intrinsics/src/set1.c#L36)
    > - [_mm256_set1_epi8](Initialization_Intrinsics/src/set1.c#L42)

- [set](Initialization_Intrinsics/src/set.c)
    > - [_mm256_set_ps](Initialization_Intrinsics/src/set.c#L17)
    > - [_mm256_set_pd](Initialization_Intrinsics/src/set.c#L23)
    > - [_mm256_set_epi32](Initialization_Intrinsics/src/set.c#L29)
    > - [_mm256_set_epi64x](Initialization_Intrinsics/src/set.c#L35)
    > - [_mm256_set_epi16](Initialization_Intrinsics/src/set.c#L41)
    > - [_mm256_set_epi8](Initialization_Intrinsics/src/set.c#L47)
    > - [_mm256_set_m128](Initialization_Intrinsics/src/set.c#L56)
    > - [_mm256_set_m128d](Initialization_Intrinsics/src/set.c#L64)
    > - [_mm256_set_m128i](Initialization_Intrinsics/src/set.c#L72)

- [setr](Initialization_Intrinsics/src/setr.c)
    > - [_mm256_setr_ps](Initialization_Intrinsics/src/setr.c#L17)
    > - [_mm256_setr_pd](Initialization_Intrinsics/src/setr.c#L23)
    > - [_mm256_setr_epi32](Initialization_Intrinsics/src/setr.c#L29)
    > - [_mm256_setr_epi64x](Initialization_Intrinsics/src/setr.c#L35)
    > - [_mm256_setr_epi16](Initialization_Intrinsics/src/setr.c#L41)
    > - [_mm256_setr_epi8](Initialization_Intrinsics/src/setr.c#L47)
    > - [_mm256_setr_m128](Initialization_Intrinsics/src/setr.c#L56)
    > - [_mm256_setr_m128d](Initialization_Intrinsics/src/setr.c#L64)
    > - [_mm256_setr_m128i](Initialization_Intrinsics/src/setr.c#L72)

### Loading Data to Memory

- [load](Initialization_Intrinsics/src/load.c)
    > - [_mm256_load_ps](Initialization_Intrinsics/src/load.c#L18)
    > - [_mm256_load_pd](Initialization_Intrinsics/src/load.c#L29)
    > - [_mm256_load_si256](Initialization_Intrinsics/src/load.c#L40)

- [loadu](Initialization_Intrinsics/src/loadu.c)
    > - [_mm256_loadu_ps](Initialization_Intrinsics/src/loadu.c#L18)
    > - [_mm256_loadu_pd](Initialization_Intrinsics/src/loadu.c#L29)
    > - [_mm256_loadu_si256](Initialization_Intrinsics/src/loadu.c#L40)

- [maskload](Initialization_Intrinsics/src/maskload.c)
    > - [_mm_maskload_ps](Initialization_Intrinsics/src/maskload.c#L16)
    > - [_mm_maskload_pd](Initialization_Intrinsics/src/maskload.c#L27)
    > - [_mm256_maskload_ps](Initialization_Intrinsics/src/maskload.c#L38)
    > - [_mm256_maskload_pd](Initialization_Intrinsics/src/maskload.c#L49)
    > - [_mm_maskload_epi32](Initialization_Intrinsics/src/maskload.c#L60)      `AVX2`
    > - [_mm_maskload_epi64](Initialization_Intrinsics/src/maskload.c#L71)      `AVX2`
    > - [_mm256_maskload_epi32](Initialization_Intrinsics/src/maskload.c#L82)   `AVX2`
    > - [_mm256_maskload_epi64](Initialization_Intrinsics/src/maskload.c#L93)   `AVX2`

## Arithmetic Intrinsics

### Addition and Subtraction

- [add](Arithmetic_Intrinsics/src/add.c)
    > - [_mm256_add_ps](Arithmetic_Intrinsics/src/add.c#L15)
    > - [_mm256_add_pd](Arithmetic_Intrinsics/src/add.c#L24)
    > - [_mm256_add_epi8](Arithmetic_Intrinsics/src/add.c#L33)      `AVX2`
    > - [_mm256_add_epi16](Arithmetic_Intrinsics/src/add.c#L42)     `AVX2`
    > - [_mm256_add_epi32](Arithmetic_Intrinsics/src/add.c#L51)     `AVX2`
    > - [_mm256_add_epi64](Arithmetic_Intrinsics/src/add.c#L60)     `AVX2`

- [sub](Arithmetic_Intrinsics/src/sub.c)
    > - [_mm256_sub_ps](Arithmetic_Intrinsics/src/sub.c#L15)
    > - [_mm256_sub_pd](Arithmetic_Intrinsics/src/sub.c#L24)
    > - [_mm256_sub_epi8](Arithmetic_Intrinsics/src/sub.c#L33)      `AVX2`
    > - [_mm256_sub_epi16](Arithmetic_Intrinsics/src/sub.c#L42)     `AVX2`
    > - [_mm256_sub_epi32](Arithmetic_Intrinsics/src/sub.c#L51)     `AVX2`
    > - [_mm256_sub_epi64](Arithmetic_Intrinsics/src/sub.c#L60)     `AVX2`

- [adds](Arithmetic_Intrinsics/src/adds.c)
    > - [_mm256_adds_epi8](Arithmetic_Intrinsics/src/adds.c#L15)    `AVX2`
    > - [_mm256_adds_epi16](Arithmetic_Intrinsics/src/adds.c#L24)   `AVX2`
    > - [_mm256_adds_epu8](Arithmetic_Intrinsics/src/adds.c#L33)    `AVX2`
    > - [_mm256_adds_epu16](Arithmetic_Intrinsics/src/adds.c#L42)   `AVX2`

- [subs](Arithmetic_Intrinsics/src/subs.c)
    > - [_mm256_subs_epi8](Arithmetic_Intrinsics/src/subs.c#L15)    `AVX2`
    > - [_mm256_subs_epi16](Arithmetic_Intrinsics/src/subs.c#L24)   `AVX2`
    > - [_mm256_subs_epu8](Arithmetic_Intrinsics/src/subs.c#L33)    `AVX2`
    > - [_mm256_subs_epu16](Arithmetic_Intrinsics/src/subs.c#L42)   `AVX2`

- [hadd](Arithmetic_Intrinsics/src/hadd.c)
    > - [_mm256_hadd_ps](Arithmetic_Intrinsics/src/hadd.c#L15)
    > - [_mm256_hadd_pd](Arithmetic_Intrinsics/src/hadd.c#L24)
    > - [_mm256_hadd_epi16](Arithmetic_Intrinsics/src/hadd.c#L33)   `AVX2`
    > - [_mm256_hadd_epi32](Arithmetic_Intrinsics/src/hadd.c#L42)   `AVX2`

- [hsub](Arithmetic_Intrinsics/src/hsub.c)
    > - [_mm256_hadd_ps](Arithmetic_Intrinsics/src/hsub.c#L15)
    > - [_mm256_hadd_pd](Arithmetic_Intrinsics/src/hsub.c#L24)
    > - [_mm256_hadd_epi16](Arithmetic_Intrinsics/src/hsub.c#L33)   `AVX2`
    > - [_mm256_hadd_epi32](Arithmetic_Intrinsics/src/hsub.c#L42)   `AVX2`

- [hadds](Arithmetic_Intrinsics/src/hadds.c)
    > - [_mm256_hadds_epi16](Arithmetic_Intrinsics/src/hadds.c#L15) `AVX2`

- [hsubs](Arithmetic_Intrinsics/src/hsubs.c)
    > - [_mm256_hsubs_epi16](Arithmetic_Intrinsics/src/hsubs.c#L15) `AVX2`
    
- [addsub](Arithmetic_Intrinsics/src/addsub.c)
    > - [_mm256_addsub_ps](Arithmetic_Intrinsics/src/addsub.c#L15)
    > - [_mm256_addsub_pd](Arithmetic_Intrinsics/src/addsub.c#L24)

### Multiplication and Division

- [mul](Arithmetic_Intrinsics/src/mul.c)
    > - [_mm256_mul_ps](Arithmetic_Intrinsics/src/mul.c#L15)
    > - [_mm256_mul_pd](Arithmetic_Intrinsics/src/mul.c#L24)
    > - [_mm256_mul_epi32](Arithmetic_Intrinsics/src/mul.c#L33) `AVX2`
    > - [_mm256_mul_epu32](Arithmetic_Intrinsics/src/mul.c#L42) `AVX2`

- [mullo](Arithmetic_Intrinsics/src/mul.c)
    > - [_mm256_mullo_epi16](Arithmetic_Intrinsics/src/mul.c#L15)   `AVX2`
    > - [_mm256_mullo_epi32](Arithmetic_Intrinsics/src/mul.c#L24)   `AVX2`

- [mulhi](Arithmetic_Intrinsics/src/mulhi.c)
    > - [_mm256_mulhi_epi16](Arithmetic_Intrinsics/src/mulhi.c#L15)   `AVX2`
    > - [_mm256_mulhi_epu16](Arithmetic_Intrinsics/src/mulhi.c#L24)   `AVX2`

- [mulhrs](Arithmetic_Intrinsics/src/mulhrs.c)
    > - [_mm256_mulhrs_epi16](Arithmetic_Intrinsics/src/mulhrs.c#L15)   `AVX2`

- [div](Arithmetic_Intrinsics/src/div.c)
    > - [_mm256_div_ps](Arithmetic_Intrinsics/src/div.c#L15)
    > - [_mm256_div_pd](Arithmetic_Intrinsics/src/div.c#L24)

### Fused Multiply and Add (FMA)

- [fmadd](Arithmetic_Intrinsics/src/fmadd.c)
    > - [_mm_fmadd_ps](Arithmetic_Intrinsics/src/fmadd.c#L16)       `FMA`
    > - [_mm_fmadd_pd](Arithmetic_Intrinsics/src/fmadd.c#L26)       `FMA`
    > - [_mm256_fmadd_ps](Arithmetic_Intrinsics/src/fmadd.c#L36)    `FMA`
    > - [_mm256_fmadd_pd](Arithmetic_Intrinsics/src/fmadd.c#L46)    `FMA`
    > - [_mm_fmadd_ss](Arithmetic_Intrinsics/src/fmadd.c#L52)       `FMA`
    > - [_mm_fmadd_sd](Arithmetic_Intrinsics/src/fmadd.c#L58)       `FMA`

- [fmsub](Arithmetic_Intrinsics/src/fmsub.c)
    > - [_mm_fmsub_ps](Arithmetic_Intrinsics/src/fmsub.c#L16)       `FMA`
    > - [_mm_fmsub_pd](Arithmetic_Intrinsics/src/fmsub.c#L26)       `FMA`
    > - [_mm256_fmsub_ps](Arithmetic_Intrinsics/src/fmsub.c#L36)    `FMA`
    > - [_mm256_fmsub_pd](Arithmetic_Intrinsics/src/fmsub.c#L46)    `FMA`
    > - [_mm_fmsub_ss](Arithmetic_Intrinsics/src/fmsub.c#L52)       `FMA`
    > - [_mm_fmsub_sd](Arithmetic_Intrinsics/src/fmsub.c#L58)       `FMA`

- [fnmadd](Arithmetic_Intrinsics/src/fnmadd.c)
    > - [_mm_fnmadd_ps](Arithmetic_Intrinsics/src/fnmadd.c#L16)       `FMA`
    > - [_mm_fnmadd_pd](Arithmetic_Intrinsics/src/fnmadd.c#L26)       `FMA`
    > - [_mm256_fnmadd_ps](Arithmetic_Intrinsics/src/fnmadd.c#L36)    `FMA`
    > - [_mm256_fnmadd_pd](Arithmetic_Intrinsics/src/fnmadd.c#L46)    `FMA`
    > - [_mm_fnmadd_ss](Arithmetic_Intrinsics/src/fnmadd.c#L52)       `FMA`
    > - [_mm_fnmadd_sd](Arithmetic_Intrinsics/src/fnmadd.c#L58)       `FMA`

- [fnmsub](Arithmetic_Intrinsics/src/fnmsub.c)
    > - [_mm_fnmsub_ps](Arithmetic_Intrinsics/src/fnmsub.c#L16)       `FMA`
    > - [_mm_fnmsub_pd](Arithmetic_Intrinsics/src/fnmsub.c#L26)       `FMA`
    > - [_mm256_fnmsub_ps](Arithmetic_Intrinsics/src/fnmsub.c#L36)    `FMA`
    > - [_mm256_fnmsub_pd](Arithmetic_Intrinsics/src/fnmsub.c#L46)    `FMA`
    > - [_mm_fnmsub_ss](Arithmetic_Intrinsics/src/fnmsub.c#L52)       `FMA`
    > - [_mm_fnmsub_sd](Arithmetic_Intrinsics/src/fnmsub.c#L58)       `FMA`

- [fmaddsub](Arithmetic_Intrinsics/src/fmaddsub.c)
    > - [_mm_fmaddsub_ps](Arithmetic_Intrinsics/src/fmaddsub.c#L16)       `FMA`
    > - [_mm_fmaddsub_pd](Arithmetic_Intrinsics/src/fmaddsub.c#L26)       `FMA`
    > - [_mm256_fmaddsub_ps](Arithmetic_Intrinsics/src/fmaddsub.c#L36)    `FMA`
    > - [_mm256_fmaddsub_pd](Arithmetic_Intrinsics/src/fmaddsub.c#L46)    `FMA`

- [fmsubadd](Arithmetic_Intrinsics/src/fmsubadd.c)
    > - [_mm_fmsubadd_ps](Arithmetic_Intrinsics/src/fmsubadd.c#L16)       `FMA`
    > - [_mm_fmsubadd_pd](Arithmetic_Intrinsics/src/fmsubadd.c#L26)       `FMA`
    > - [_mm256_fmsubadd_ps](Arithmetic_Intrinsics/src/fmsubadd.c#L36)    `FMA`
    > - [_mm256_fmsubadd_pd](Arithmetic_Intrinsics/src/fmsubadd.c#L46)    `FMA`

## Permuting and Shuffling

### Permuting

- [permute](Permuting_and_Shuffling/src/permute.c)
    > - [_mm_permute_ps](Permuting_and_Shuffling/src/permute.c#L14)
    > - [_mm_permute_pd](Permuting_and_Shuffling/src/permute.c#L22)
    > - [_mm256_permute_ps](Permuting_and_Shuffling/src/permute.c#L30)
    > - [_mm256_permute_pd](Permuting_and_Shuffling/src/permute.c#L38)

- [permute4x64](Permuting_and_Shuffling/src/permute4x64.c)
    > - [_mm256_permute4x64_pd](Permuting_and_Shuffling/src/permute4x64.c#L14)      `AVX2`
    > - [_mm256_permute4x64_epi64](Permuting_and_Shuffling/src/permute4x64.c#L22)   `AVX2`

- [permute2f128](Permuting_and_Shuffling/src/permute2f128.c)
    > - [_mm256_permute2f128_ps](Permuting_and_Shuffling/src/permute2f128.c#L22)
    > - [_mm256_permute2f128_pd](Permuting_and_Shuffling/src/permute2f128.c#L36)
    > - [_mm256_permute2f128_si256](Permuting_and_Shuffling/src/permute2f128.c#L50)

- [permutevar](Permuting_and_Shuffling/src/permutevar.c)
    > - [_mm_permutevar_ps](Permuting_and_Shuffling/src/permutevar.c#L15)
    > - [_mm_permutevar_pd](Permuting_and_Shuffling/src/permutevar.c#L24)
    > - [_mm256_permutevar_ps](Permuting_and_Shuffling/src/permutevar.c#L33)
    > - [_mm256_permutevar_pd](Permuting_and_Shuffling/src/permutevar.c#L42)

- [permutevar8x32](Permuting_and_Shuffling/src/permutevar8x32.c)
    > - [_mm256_permutevar8x32_ps](Permuting_and_Shuffling/src/permutevar8x32.c#L15)      `AVX2`
    > - [_mm256_permutevar8x32_epi32](Permuting_and_Shuffling/src/permutevar8x32.c#L24)   `AVX2`

- [shuffle](Permuting_and_Shuffling/src/shuffle.c)
    > - [_mm256_shuffle_ps](Permuting_and_Shuffling/src/shuffle.c#L15)
    > - [_mm256_shuffle_pd](Permuting_and_Shuffling/src/shuffle.c#L26)
    > - [_mm256_shuffle_epi32](Permuting_and_Shuffling/src/shuffle.c#L36)
    > - [_mm256_shuffle_epi8](Permuting_and_Shuffling/src/shuffle.c#L50)

- [shufflehi](Permuting_and_Shuffling/src/shufflehi.c)
    > - [_mm256_shufflehi_epi16](Permuting_and_Shuffling/src/shufflehi.c#L14)   `AVX2`

- [shufflelo](Permuting_and_Shuffling/src/shufflelo.c)
    > - [_mm256_shufflelo_epi16](Permuting_and_Shuffling/src/shufflelo.c#L14)   `AVX2`


## AVX-512

These examples need a CPU with AVX-512 F, BW and DQ, and GCC 9+ or Clang. They are not part of `make` and `make run`, and have their own commands:

```bash
$ make avx512         # compile
$ make run-avx512     # compile & run
$ make check-avx512   # compile, run & compare with the expected output
```

If your CPU does not support AVX-512 (Apple Silicon, for example), you can emulate it with [SIMDe](https://github.com/simd-everywhere/simde), using an absolute path:

```bash
$ git clone https://github.com/simd-everywhere/simde.git /path/to/simde
$ make run-avx512 SIMDE=/path/to/simde
```

Intrinsics need AVX512F unless marked otherwise.

### AVX-512 Initialization

- [setzero](AVX512_Intrinsics/src/setzero.c)
    > - [_mm512_setzero_ps](AVX512_Intrinsics/src/setzero.c#L13)
    > - [_mm512_setzero_pd](AVX512_Intrinsics/src/setzero.c#L16)
    > - [_mm512_setzero_si512](AVX512_Intrinsics/src/setzero.c#L19)

- [set1](AVX512_Intrinsics/src/set1.c)
    > - [_mm512_set1_ps](AVX512_Intrinsics/src/set1.c#L13)
    > - [_mm512_set1_pd](AVX512_Intrinsics/src/set1.c#L16)
    > - [_mm512_set1_epi8](AVX512_Intrinsics/src/set1.c#L19)
    > - [_mm512_set1_epi16](AVX512_Intrinsics/src/set1.c#L20)
    > - [_mm512_set1_epi32](AVX512_Intrinsics/src/set1.c#L21)
    > - [_mm512_set1_epi64](AVX512_Intrinsics/src/set1.c#L22)

- [set](AVX512_Intrinsics/src/set.c)
    > - [_mm512_set_ps](AVX512_Intrinsics/src/set.c#L13)
    > - [_mm512_setr_ps](AVX512_Intrinsics/src/set.c#L14)
    > - [_mm512_set_pd](AVX512_Intrinsics/src/set.c#L17)
    > - [_mm512_setr_pd](AVX512_Intrinsics/src/set.c#L18)
    > - [_mm512_set_epi32](AVX512_Intrinsics/src/set.c#L21)
    > - [_mm512_setr_epi32](AVX512_Intrinsics/src/set.c#L22)
    > - [_mm512_set_epi64](AVX512_Intrinsics/src/set.c#L25)
    > - [_mm512_setr_epi64](AVX512_Intrinsics/src/set.c#L26)

- [load](AVX512_Intrinsics/src/load.c)
    > - [_mm512_load_ps](AVX512_Intrinsics/src/load.c#L24)
    > - [_mm512_load_pd](AVX512_Intrinsics/src/load.c#L25)
    > - [_mm512_load_si512](AVX512_Intrinsics/src/load.c#L26)
    > - [_mm512_loadu_ps](AVX512_Intrinsics/src/load.c#L29)
    > - [_mm512_loadu_pd](AVX512_Intrinsics/src/load.c#L30)
    > - [_mm512_loadu_si512](AVX512_Intrinsics/src/load.c#L31)

- [maskload](AVX512_Intrinsics/src/maskload.c)
    > - [_mm512_maskz_loadu_ps](AVX512_Intrinsics/src/maskload.c#L21)
    > - [_mm512_maskz_loadu_pd](AVX512_Intrinsics/src/maskload.c#L22)
    > - [_mm512_maskz_loadu_epi32](AVX512_Intrinsics/src/maskload.c#L23)
    > - [_mm512_mask_loadu_ps](AVX512_Intrinsics/src/maskload.c#L26)
    > - [_mm512_mask_storeu_ps](AVX512_Intrinsics/src/maskload.c#L29)

### AVX-512 Arithmetic

- [add](AVX512_Intrinsics/src/add.c)
    > - [_mm512_add_ps](AVX512_Intrinsics/src/add.c#L18)
    > - [_mm512_add_pd](AVX512_Intrinsics/src/add.c#L19)
    > - [_mm512_add_epi8](AVX512_Intrinsics/src/add.c#L22)      `AVX512BW`
    > - [_mm512_add_epi16](AVX512_Intrinsics/src/add.c#L23)      `AVX512BW`
    > - [_mm512_add_epi32](AVX512_Intrinsics/src/add.c#L28)
    > - [_mm512_add_epi64](AVX512_Intrinsics/src/add.c#L29)
    > - [_mm512_mask_add_ps](AVX512_Intrinsics/src/add.c#L34)
    > - [_mm512_maskz_add_ps](AVX512_Intrinsics/src/add.c#L35)

- [sub](AVX512_Intrinsics/src/sub.c)
    > - [_mm512_sub_ps](AVX512_Intrinsics/src/sub.c#L18)
    > - [_mm512_sub_pd](AVX512_Intrinsics/src/sub.c#L19)
    > - [_mm512_sub_epi8](AVX512_Intrinsics/src/sub.c#L22)      `AVX512BW`
    > - [_mm512_sub_epi16](AVX512_Intrinsics/src/sub.c#L23)      `AVX512BW`
    > - [_mm512_sub_epi32](AVX512_Intrinsics/src/sub.c#L28)
    > - [_mm512_sub_epi64](AVX512_Intrinsics/src/sub.c#L29)
    > - [_mm512_mask_sub_ps](AVX512_Intrinsics/src/sub.c#L34)
    > - [_mm512_maskz_sub_ps](AVX512_Intrinsics/src/sub.c#L35)

- [adds](AVX512_Intrinsics/src/adds.c)
    > - [_mm512_adds_epi8](AVX512_Intrinsics/src/adds.c#L13)      `AVX512BW`
    > - [_mm512_adds_epi16](AVX512_Intrinsics/src/adds.c#L14)      `AVX512BW`
    > - [_mm512_adds_epu8](AVX512_Intrinsics/src/adds.c#L17)      `AVX512BW`
    > - [_mm512_adds_epu16](AVX512_Intrinsics/src/adds.c#L18)      `AVX512BW`

- [subs](AVX512_Intrinsics/src/subs.c)
    > - [_mm512_subs_epi8](AVX512_Intrinsics/src/subs.c#L13)      `AVX512BW`
    > - [_mm512_subs_epi16](AVX512_Intrinsics/src/subs.c#L14)      `AVX512BW`
    > - [_mm512_subs_epu8](AVX512_Intrinsics/src/subs.c#L17)      `AVX512BW`
    > - [_mm512_subs_epu16](AVX512_Intrinsics/src/subs.c#L18)      `AVX512BW`

- [mul](AVX512_Intrinsics/src/mul.c)
    > - [_mm512_mul_ps](AVX512_Intrinsics/src/mul.c#L13)
    > - [_mm512_mul_pd](AVX512_Intrinsics/src/mul.c#L14)
    > - [_mm512_mul_epi32](AVX512_Intrinsics/src/mul.c#L18)
    > - [_mm512_mul_epu32](AVX512_Intrinsics/src/mul.c#L21)

- [mullo](AVX512_Intrinsics/src/mullo.c)
    > - [_mm512_mullo_epi16](AVX512_Intrinsics/src/mullo.c#L13)      `AVX512BW`
    > - [_mm512_mullo_epi32](AVX512_Intrinsics/src/mullo.c#L16)
    > - [_mm512_mullo_epi64](AVX512_Intrinsics/src/mullo.c#L19)      `AVX512DQ`

- [mulhi](AVX512_Intrinsics/src/mulhi.c)
    > - [_mm512_mulhi_epi16](AVX512_Intrinsics/src/mulhi.c#L16)      `AVX512BW`
    > - [_mm512_mulhrs_epi16](AVX512_Intrinsics/src/mulhi.c#L19)      `AVX512BW`

- [div](AVX512_Intrinsics/src/div.c)
    > - [_mm512_div_ps](AVX512_Intrinsics/src/div.c#L16)
    > - [_mm512_div_pd](AVX512_Intrinsics/src/div.c#L17)
    > - [_mm512_maskz_div_ps](AVX512_Intrinsics/src/div.c#L21)

- [fmadd](AVX512_Intrinsics/src/fmadd.c)
    > - [_mm512_fmadd_ps](AVX512_Intrinsics/src/fmadd.c#L20)
    > - [_mm512_fmadd_pd](AVX512_Intrinsics/src/fmadd.c#L21)
    > - [_mm512_fmsub_ps](AVX512_Intrinsics/src/fmadd.c#L24)
    > - [_mm512_fmsub_pd](AVX512_Intrinsics/src/fmadd.c#L25)
    > - [_mm512_fnmadd_ps](AVX512_Intrinsics/src/fmadd.c#L28)
    > - [_mm512_fnmadd_pd](AVX512_Intrinsics/src/fmadd.c#L29)
    > - [_mm512_fnmsub_ps](AVX512_Intrinsics/src/fmadd.c#L32)
    > - [_mm512_fnmsub_pd](AVX512_Intrinsics/src/fmadd.c#L33)
    > - [_mm512_fmaddsub_ps](AVX512_Intrinsics/src/fmadd.c#L36)
    > - [_mm512_fmaddsub_pd](AVX512_Intrinsics/src/fmadd.c#L37)
    > - [_mm512_mask_fmadd_ps](AVX512_Intrinsics/src/fmadd.c#L40)

- [reduce](AVX512_Intrinsics/src/reduce.c)
    > - [_mm512_reduce_add_ps](AVX512_Intrinsics/src/reduce.c#L17)
    > - [_mm512_reduce_add_pd](AVX512_Intrinsics/src/reduce.c#L18)
    > - [_mm512_reduce_add_epi32](AVX512_Intrinsics/src/reduce.c#L19)
    > - [_mm512_reduce_add_epi64](AVX512_Intrinsics/src/reduce.c#L20)
    > - [_mm512_reduce_max_epi32](AVX512_Intrinsics/src/reduce.c#L23)
    > - [_mm512_reduce_min_epi32](AVX512_Intrinsics/src/reduce.c#L24)

### AVX-512 Comparing and Blending

- [cmp](AVX512_Intrinsics/src/cmp.c)
    > - [_mm512_cmp_ps_mask](AVX512_Intrinsics/src/cmp.c#L14)
    > - [_mm512_cmp_pd_mask](AVX512_Intrinsics/src/cmp.c#L15)
    > - [_mm512_cmpeq_epi32_mask](AVX512_Intrinsics/src/cmp.c#L19)
    > - [_mm512_cmpgt_epi32_mask](AVX512_Intrinsics/src/cmp.c#L20)
    > - [_mm512_cmpgt_epi8_mask](AVX512_Intrinsics/src/cmp.c#L23)      `AVX512BW`

- [blend](AVX512_Intrinsics/src/blend.c)
    > - [_mm512_mask_blend_ps](AVX512_Intrinsics/src/blend.c#L13)
    > - [_mm512_mask_blend_pd](AVX512_Intrinsics/src/blend.c#L16)
    > - [_mm512_mask_blend_epi32](AVX512_Intrinsics/src/blend.c#L21)

### AVX-512 Permuting, Shuffling and Compressing

- [permutex](AVX512_Intrinsics/src/permutex.c)
    > - [_mm512_permutex_epi64](AVX512_Intrinsics/src/permutex.c#L13)

- [permutexvar](AVX512_Intrinsics/src/permutexvar.c)
    > - [_mm512_permutexvar_ps](AVX512_Intrinsics/src/permutexvar.c#L17)
    > - [_mm512_permutexvar_epi32](AVX512_Intrinsics/src/permutexvar.c#L18)
    > - [_mm512_permutexvar_pd](AVX512_Intrinsics/src/permutexvar.c#L21)
    > - [_mm512_permutexvar_epi64](AVX512_Intrinsics/src/permutexvar.c#L22)

- [permutex2var](AVX512_Intrinsics/src/permutex2var.c)
    > - [_mm512_permutex2var_ps](AVX512_Intrinsics/src/permutex2var.c#L15)
    > - [_mm512_permutex2var_epi32](AVX512_Intrinsics/src/permutex2var.c#L16)
    > - [_mm512_permutex2var_pd](AVX512_Intrinsics/src/permutex2var.c#L20)
    > - [_mm512_permutex2var_epi64](AVX512_Intrinsics/src/permutex2var.c#L21)

- [shuffle](AVX512_Intrinsics/src/shuffle.c)
    > - [_mm512_shuffle_ps](AVX512_Intrinsics/src/shuffle.c#L13)
    > - [_mm512_shuffle_pd](AVX512_Intrinsics/src/shuffle.c#L17)
    > - [_mm512_shuffle_epi32](AVX512_Intrinsics/src/shuffle.c#L21)
    > - [_mm512_shuffle_epi8](AVX512_Intrinsics/src/shuffle.c#L29)      `AVX512BW`
    > - [_mm512_shufflelo_epi16](AVX512_Intrinsics/src/shuffle.c#L33)      `AVX512BW`
    > - [_mm512_shufflehi_epi16](AVX512_Intrinsics/src/shuffle.c#L34)      `AVX512BW`

- [shuffle128](AVX512_Intrinsics/src/shuffle128.c)
    > - [_mm512_shuffle_f32x4](AVX512_Intrinsics/src/shuffle128.c#L17)
    > - [_mm512_shuffle_i32x4](AVX512_Intrinsics/src/shuffle128.c#L18)
    > - [_mm512_shuffle_f64x2](AVX512_Intrinsics/src/shuffle128.c#L21)
    > - [_mm512_shuffle_i64x2](AVX512_Intrinsics/src/shuffle128.c#L22)

- [compress](AVX512_Intrinsics/src/compress.c)
    > - [_mm512_maskz_compress_epi32](AVX512_Intrinsics/src/compress.c#L17)
    > - [_mm512_maskz_expand_epi32](AVX512_Intrinsics/src/compress.c#L20)
    > - [_mm512_maskz_expand_ps](AVX512_Intrinsics/src/compress.c#L21)

## Copyright

This project is licensed under the [BSD 3-Clause](LICENSE) license.
