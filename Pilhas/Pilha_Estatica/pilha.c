#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"


void pilha_cria(Pilha *pi) {
    Pilha nova_pilha = NULL;
    nova_pilha = (struct elemento*) malloc (1*sizeof(struct elemento));
    if (nova_pilha == NULL) exit(1);

    *pi = nova_pilha;
    (*pi)->size = 0;
    return;
}

void pilha_libera(Pilha *pi) {
    free (*pi);
    *pi = NULL;
    return;
}

int pilha_size(Pilha *pi) {
    return (*pi)->size;
}

int pilha_vazia(Pilha *pi) {
    if (*pi == NULL) return -1;
    if ((*pi)->size == 0) return 1;
    return 0;
}

int pilha_cheia(Pilha *pi) {
    if (*pi == NULL) return -1;
    if ((*pi)->size == (TAMANHO_MAXIMO_PILHA)) return 1; 
    return 0;
}

int pilha_insert(Pilha *pi, int x) {
    if (*pi == NULL) return -1;
    if (pilha_cheia(pi) == 1) return -1;

    (*pi)->dados[(*pi)->size] = x;
    (*pi)->size++;
    return 1;
}

int pilha_remove(Pilha *pi) {
    if (*pi == NULL) return -1;
    if (pilha_vazia(pi) == 1) return -1;

    (*pi)->dados[(*pi)->size - 1] = 0;
    (*pi)->size--;
    return 1;
}

int pilha_consulta(Pilha *pi) {
    if (*pi == NULL) return -1;
    if (pilha_vazia(pi) == 1) return -1;
    return (*pi)->dados[((*pi)->size) - 1];
}

int pilha_imprime(Pilha *pi) {
    if (*pi == NULL) return -1;
    if (pilha_vazia(pi) == 1) {
        printf("Pilha vazia\n");
        return 1;
    }
    
    int size = (*pi)->size;
    printf("PILHA = ");
    int j=1;
    for (int i=size-1; i>=0; i--) {
        printf("[%d]%d", j, (*pi)->dados[i]);
        if (i!=0) printf(" - ");
        j++;
    }
    printf("\n");
    return 1;
}