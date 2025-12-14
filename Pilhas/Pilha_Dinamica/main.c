#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "pilha.h"

int main() {
    srand(time(NULL));
    Pilha *pi;
    pilha_cria(&pi);
    
    printf("Inserindo elementos...\n");
    pilha_insert(&pi, 10);
    pilha_insert(&pi, 20);
    pilha_insert(&pi, 30);
    pilha_imprime(&pi);
    
    printf("\nTamanho da pilha: %d\n", pilha_size(&pi));
    printf("Topo da pilha: %d\n", pilha_consulta(&pi));
    
    printf("\nRemovendo elemento...\n");
    pilha_remove(&pi);
    pilha_imprime(&pi);
    
    printf("\nEsvaziando pilha...\n");
    pilha_libera(&pi);
    
    return 0;
}