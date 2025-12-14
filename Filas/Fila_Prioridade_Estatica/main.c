#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "fila.h"

int main() {
    srand(time(NULL));
    Fila fi;
    fila_cria(&fi);
    
    printf("Inserindo elementos (valor, prioridade)...\n");
    fila_insert(&fi, 10, 1);
    fila_insert(&fi, 20, 2);
    fila_insert(&fi, 30, 0); //prioridade alta
    
    fila_imprime(&fi);
    
    printf("Tamanho: %d\n", fila_size(&fi));
    printf("Inicio: %d\n", fila_consulta(&fi));
    
    printf("\nRemovendo elemento...\n");
    fila_remove(&fi);
    fila_imprime(&fi);
    
    printf("\nEsvaziando fila...\n");
    fila_libera(&fi);
    
    return 0;
}