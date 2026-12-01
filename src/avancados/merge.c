#include <stdlib.h>
#include "../algoritmos.h"

static void intercala(int v[], int aux[], int esq, int meio, int dir, Metricas *m) {
    int i = esq, j = meio + 1, k = esq;

    while (i <= meio && j <= dir) {
        m->comparacoes++;
        if (v[i] <= v[j]) {         
            aux[k++] = v[i++];
        } else {
            aux[k++] = v[j++];
        }
    }
    while (i <= meio) aux[k++] = v[i++];   
    while (j <= dir)  aux[k++] = v[j++];   

    for (k = esq; k <= dir; k++) {
        v[k] = aux[k];
        m->trocas++;
    }
}

static void ordena(int v[], int aux[], int esq, int dir, Metricas *m) {
    if (esq >= dir) return;
    int meio = esq + (dir - esq) / 2;
    ordena(v, aux, esq, meio, m);
    ordena(v, aux, meio + 1, dir, m);
    intercala(v, aux, esq, meio, dir, m);
}

void mergeSort(int v[], int n, Metricas *m) {
    if (n < 2) return;               /* evita malloc(0) */

    int *aux = malloc((size_t)n * sizeof(int));
    if (aux == NULL) return;         /* sem memória: deixa o vetor como está */

    ordena(v, aux, 0, n - 1, m);
    free(aux);
}