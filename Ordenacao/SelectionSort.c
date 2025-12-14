#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    return;
}

void selectionSort(int *vetor, int N) {
    int menor;
    for (int i=0; i<N-1; i++) {
        menor = i;
        for (int j=i+1; j<N; j++) {
            if (vetor[j] < vetor[menor]) {
                menor = j;
            }
        }
        if (menor!=i) {
            swap(&vetor[menor], &vetor[i]);
        }
    }
}

int main () {
    int N = 5;
    int vetor[] = {5, 3, 8, 1, 2};

    printf("Vetor original: ");
    for (int i=0; i<N; i++) printf("%d ", vetor[i]);
    printf("\n");

    selectionSort(vetor, N);

    printf("Vetor ordenado: ");
    for (int i=0; i<N; i++) printf("%d ", vetor[i]);
    printf("\n");

    return 0;
}
