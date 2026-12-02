#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "algoritmos.h"

typedef void (*SortFn) (int[], int, Metricas *);

typedef struct {
	const char *nome;
	SortFn fn;
} Algoritmo;

static const Algoritmo ALGS [] = {
	{"bubble", bubbleSort},
	{"selection", selectionSort},
	{"insertion",insertionSort},
	{"merge", mergeSort},
	{"quick", quickSort},
	{"heap", heapSort}

};

static void geraEntrada(int v[], int n, const char *tipo) {
	for (int i = 0; i < n; i++) {
		if (strcmp(tipo, "aleatorio") == 0) {
			v[i] = rand() % 1000000;
		} else if (strcmp(tipo, "crescente") == 0) {
			v[i] = i;
		} else {
			v[i] = n - i;
		}
	}
}

int main(void) {
	const int tamanhos[] = {1000, 5000, 10000, 50000, 500000};
	const char *tipos[] = {
		"aleatorio", "crescente", "decrescente"
	};

	int repeticoes = 5;
	srand(42);

printf("algoritmo,tipo,n,tempo_ms,comparacoes,trocas\n");

for (int t = 0; t < 5; t++) {
	int n = tamanhos[t];

	int *original = malloc(n * sizeof(int));
	int *v = malloc(n * sizeof(int));

	if (original == NULL || v == NULL) {
		free(original);
		free(v);
		return 1;
	}



for (int k=0; k < 3; k++) {
	geraEntrada(original, n, tipos[k]);

	for (int a = 0; a < 6; a++) {
		if (n > 50000 && a < 3) {
		    continue;
	}

		double tempo = 0.0;
		unsigned long comparacoes = 0;
		unsigned long trocas = 0;

	for (int r = 0; r < repeticoes; r++) {
		memcpy(v, original, n * sizeof(int));
		
		Metricas m = {0, 0};

		clock_t ini = clock();
		ALGS[a].fn(v, n, &m);
		clock_t fim = clock();

		tempo += 1000.0 * (double)(fim -ini) / CLOCKS_PER_SEC;
		comparacoes += m.comparacoes;
		trocas += m.trocas;
	}

		printf("%s,%s,%d,%.6f,%lu,%lu\n",
			ALGS[a].nome, tipos[k], n,
			tempo / repeticoes,
			comparacoes / repeticoes,
			trocas / repeticoes);

		}
	}
	free(original);
	free(v);

   }
	return 0;
}
