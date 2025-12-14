#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "lista.h"

int main() {
    srand(time(NULL));
    Lista li;
    lista_cria(&li);
    
    printf("Inserindo elementos no inicio...\n");
    lista_insert_inicio(&li, 10);
    lista_insert_inicio(&li, 20);
    lista_insert_inicio(&li, 30);
    lista_imprime(&li);
    
    printf("\nInserindo elementos no fim...\n");
    lista_insert_fim(&li, 40);
    lista_insert_fim(&li, 50);
    lista_imprime(&li);
    
    printf("\nInserindo 25 ordenado...\n");
    lista_insert_meio(&li, 25);
    lista_imprime(&li);
    
    printf("\nTamanho da lista: %d\n", lista_size(&li));
    
    printf("\nConsultando valor 25: posicao %d\n", lista_consulta_valor(&li, 25));
    printf("Consultando indice 3: valor %d\n", lista_consulta_indice(&li, 3));
    
    printf("\nRemovendo inicio...\n");
    lista_remove_inicio(&li);
    lista_imprime(&li);
    
    printf("\nRemovendo fim...\n");
    lista_remove_fim(&li);
    lista_imprime(&li);
    
    printf("\nRemovendo valor 25...\n");
    lista_remove_meio(&li, 25);
    lista_imprime(&li);
    
    lista_libera(&li);
    return 0;
}