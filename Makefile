# Author:  TripleZ<me@triplez.cn>
# Date:    2018-08-17 <-- This is my 21th birthday :tada:

CC = gcc
CFLAGS = -I$(INCDIR) -mavx -mavx2 -mfma -msse -msse2 -msse3 -Wall

export CC
export CFLAGS

all:
	@$(MAKE) -C Initialization_Intrinsics/src all
	@$(MAKE) -C Arithmetic_Intrinsics/src all
	@$(MAKE) -C Permuting_and_Shuffling/src all

.PHONY: clean run
clean:
	@$(MAKE) -C Initialization_Intrinsics/src clean
	@$(MAKE) -C Arithmetic_Intrinsics/src clean
	@$(MAKE) -C Permuting_and_Shuffling/src clean
	@$(MAKE) -C AVX512_Intrinsics/src clean

run:
	@$(MAKE) -C Initialization_Intrinsics/src runall
	@$(MAKE) -C Arithmetic_Intrinsics/src runall
	@$(MAKE) -C Permuting_and_Shuffling/src runall

# AVX-512 is kept out of `all` and `run` because many CPUs do not support it.
# Add SIMDE=/absolute/path/to/simde to emulate it.
.PHONY: avx512 run-avx512 check-avx512
avx512:
	@$(MAKE) -C AVX512_Intrinsics/src all

run-avx512:
	@$(MAKE) -C AVX512_Intrinsics/src runall

check-avx512:
	@$(MAKE) -C AVX512_Intrinsics/src check
