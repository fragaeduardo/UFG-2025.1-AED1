#include <stdio.h>

void insertionSort(int *vet, int tam) {
    for(int i = 1; i < tam; i++){
        int aux = vet[i];
        int j;
        for(j = i; (j>0) && (aux < vet[j-1]); j--) {
            vet[j] = vet[j-1];
        }
        vet[j] = aux;
    }
}

int main () {
    int N = 5;
    int vetor[] = {5, 3, 8, 1, 2};

    printf("Vetor original: ");
    for (int i=0; i<N; i++) printf("%d ", vetor[i]);
    printf("\n");

    insertionSort(vetor, N);

    printf("Vetor ordenado: ");
    for (int i=0; i<N; i++) printf("%d ", vetor[i]);
    printf("\n");

    return 0;
}
