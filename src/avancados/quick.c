#include "../algoritmos.h"

static void troca(int *a, int *b, Metricas *m) {
	int aux = *a;
	*a = *b;
	*b = aux;
	m->trocas++;
}

static int particiona(int v[], int esq, int dir, Metricas *m) {

	//Pivo Central: evita partiçoes ruins em vetores ordenados.

	int meio = esq + (dir - esq) / 2;
	int pivo = v[meio];

	troca(&v[meio], &v[dir], m);
	int i = esq - 1;

for (int j = esq; j < dir; j++) {
	m->comparacoes++;

	if (v[j] <= pivo) {
		i++;
		if (i !=j) {
		   troca(&v[i], &v[j], m);
		}
	}
}

if (i + 1 != dir) {
	troca(&v[i+1], &v[dir], m);
	}
	return i + 1;
}

static void ordena(int v[], int esq, int dir, Metricas *m) {
	if (esq >= dir) {
	   return;
	}

	int p = particiona(v, esq, dir, m);
	
	ordena(v, esq, p - 1, m);
	ordena(v, p + 1, dir, m);
}

void quickSort(int v[], int n, Metricas *m) {
	if (n < 2) {
	   return;
	}

	ordena(v, 0, n - 1, m);
}
