#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    return;
}

void BubbleSort(int *vetor, int N) {
    if (vetor==NULL || N<=1) return;

    for (int i=0; i<N-1; i++) {
        for (int j=i; j<N; j++) {
            if (vetor[i] > vetor[j]) swap(&vetor[i], &vetor[j]);
        }
    }
    return;
}

int main () {
    int N = 5;
    int vetor[] = {5, 3, 8, 1, 2};

    printf("Vetor original: ");
    for (int i=0; i<N; i++) printf("%d ", vetor[i]);
    printf("\n");

    BubbleSort(vetor, N);

    printf("Vetor ordenado: ");
    for (int i=0; i<N; i++) printf("%d ", vetor[i]);
    printf("\n");

    return 0;
}
