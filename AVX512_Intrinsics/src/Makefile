# make all              build with the compiler's AVX-512 support
# make runall           build and run every example
# make check            build, run and compare with ../expected
# make clean
#
# Add SIMDE=/path/to/simde to emulate AVX-512 on a CPU that does not have it.

CC = gcc
CFLAGS = -I../include -Wall

ifdef SIMDE
CFLAGS += -I../simde -isystem $(SIMDE)
BINDIR = ../bin/simde
else
CFLAGS += -mavx512f -mavx512bw -mavx512dq
BINDIR = ../bin/native
endif

ALL = setzero set1 set load maskload \
		add sub adds subs mul mullo mulhi div fmadd reduce \
		cmp blend \
		permutex permutexvar permutex2var shuffle shuffle128 compress

all: $(addprefix $(BINDIR)/, $(ALL))

$(BINDIR)/%: %.c ../include/avx512_support.h ../simde/immintrin.h
	@mkdir -p $(BINDIR)
	$(CC) -o $@ $< $(CFLAGS)

.PHONY: all runall check clean
runall: all
	@for exe in $(ALL); do \
		echo "$(BINDIR)/$$exe"; \
		$(BINDIR)/$$exe || exit 1; \
		echo; \
	done

check: all
	@failed=0; \
	for exe in $(ALL); do \
		if $(BINDIR)/$$exe | diff ../expected/$$exe.txt -; then \
			echo "PASS $$exe"; \
		else \
			echo "FAIL $$exe"; failed=1; \
		fi; \
	done; \
	exit $$failed

clean:
	-@rm -rf ../bin
	@echo "- Cleaned Directory 'AVX512_Intrinsics/'"
