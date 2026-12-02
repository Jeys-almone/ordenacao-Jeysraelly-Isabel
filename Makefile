CC       = gcc
WARN     = -Wall -Wextra -Wpedantic
CFLAGS   = -std=c11 $(WARN) -O2 -g
DEPFLAGS = -MMD -MP

ALG_SRCS = src/basicos/bubble.c src/basicos/selection.c src/basicos/insertion.c \
           src/avancados/merge.c src/avancados/quick.c src/avancados/heap.c

SRCS      = src/main.c $(ALG_SRCS)
OBJS      = $(SRCS:.c=.o)
TEST_SRCS = tests/test_basic.c $(ALG_SRCS)
BENCH_SRCS =  src/bench.c $(ALG_SRCS)
TEST_OBJS = $(TEST_SRCS:.c=.o)
BENCH_OBJS = $(BENCH_SRCS:.c=.o)

ALL_OBJS = $(sort $(OBJS) $(TEST_OBJS) $(BENCH_OBJS))

TARGET      = sort_main
TEST_TARGET = test_basic
BENCH_TARGET = bench_sort

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

$(TEST_TARGET): $(TEST_OBJS)
	$(CC) $(CFLAGS) -o $@ $^
	
$(BENCH_TARGET): $(BENCH_OBJS)
	$(CC) $(CFLAGS) -o $@ $^

test: $(TEST_TARGET)
	./$(TEST_TARGET)

%.o: %.c
	$(CC) $(CFLAGS) $(DEPFLAGS) -c $< -o $@

clean:
	rm -f $(ALL_OBJS) $(ALL_OBJS:.o=.d) $(TARGET) $(TEST_TARGET) $(BENCH_TARGET) sort_profile *.gcov gmon.out
	find . \( -name '*.gcda' -o -name '*.gcno' \) -delete


-include $(ALL_OBJS:.o=.d)


# Analise estatica
cppcheck:
	cppcheck --enable=warning,style,performance,portability --std=c11 \
		--inline-suppr --suppress=missingIncludeSystem src tests 2> docs/cppcheck_bruto.txt
	@echo "Resultados em docs/cppcheck_bruto.txt"


# Configuracao da cobertura
GCOV_FLAGS = --coverage -g -O0

coverage: CFLAGS = $(WARN) $(GCOV_FLAGS)
coverage: clean test

	@mkdir -p docs/gcov
	( gcov -o src/basicos src/basicos/*.c; gcov -o src/avancados src/avancados/*.c) | tee docs/gcov/resumo.txt
	mv *.gcov docs/gcov/
	rm -f $(ALL_OBJS) $(ALL_OBJS:.o=.d) $(TEST_TARGET)
	find . \( -name '*.gcda' -o -name '*.gcno' \) -delete
	@echo "Relatórios .gcov e resumo em docs/gcov/"

# Configuracao do profiling
PROFILE_FLAGS = -pg -g -O0

N ?=50000
ALG ?=

profile:
	$(CC) $(WARN) $(PROFILE_FLAGS) -o sort_profile $(SRCS)
	./sort_profile $(N) $(ALG)
	gprof sort_profile gmon.out > docs/perfil_bruto.txt
	@echo "Profiling gerado em docs/perfil_bruto.txt"


# Benchmark dos algoritmos
bench: $(BENCH_TARGET)
	./$(BENCH_TARGET) > docs/resultados.csv
	@echo "Resultados em docs/resultados.csv"

.PHONY: all test clean cppcheck coverage profile bench


