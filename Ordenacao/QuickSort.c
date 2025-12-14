#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void swap(int *i, int *j) {
    int x = *i;
    *i = *j;
    *j = x;
}

int particionaCrescente (int *vetor, int inicio, int fim) {
    int diferenca = fim-inicio+1;
    int indice_aleatorio = (rand()%diferenca)+inicio;
    swap(&vetor[indice_aleatorio], &vetor[fim]);

    int pivo = vetor[fim];
    int i = inicio-1;
    for (int j=inicio; j<fim; j++) {
        if (vetor[j] <= pivo) {
            i++;
            swap(&vetor[i], &vetor[j]);
        }
    }
    swap(&vetor[i+1], &vetor[fim]);

    return (i+1);
}

void quickSortCrescente(int *vetor, int inicio, int fim) {
    if (inicio < fim) {
        int pivo = particionaCrescente(vetor, inicio, fim);
        quickSortCrescente(vetor, inicio, pivo-1);
        quickSortCrescente(vetor, pivo+1, fim);
    }
}

int main () {
    srand(time(NULL));
    int N = 10;
    int vetor[] = {5, 3, 8, 1, 2, 9, 4, 7, 6, 0};

    printf("Vetor original: ");
    for (int i=0; i<N; i++) printf("%d ", vetor[i]);
    printf("\n");

    quickSortCrescente(vetor, 0, N-1);

    printf("Vetor ordenado: ");
    for (int i=0; i<N; i++) printf("%d ", vetor[i]);
    printf("\n");

    return 0;
}
