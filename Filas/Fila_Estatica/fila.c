#include <stdio.h>
#include <stdlib.h>
#include "fila.h"


void fila_cria(Fila *fi) {
    Fila nova_fila = NULL;
    nova_fila = (struct elemento*) malloc (1*sizeof(struct elemento));
    if (nova_fila == NULL) return;

    *fi = nova_fila;
    (*fi)->size = 0;
    return;
}



void fila_libera(Fila *fi) {
    free (*fi);
    *fi = NULL;
    return;
}

int fila_size(Fila *fi) {
    return (*fi)->size;
}

int fila_vazia(Fila *fi) {
    if (*fi == NULL) return -1;
    if ((*fi)->size == 0) return 1;
    return 0;
}

int fila_cheia(Fila *fi) {
    if (*fi == NULL) return -1;
    if ((*fi)->size == (TAMANHO_MAXIMO_FILA)) return 1; 
    return 0;
}

int fila_insert(Fila *fi, int x) {
    if (*fi == NULL) return -1;
    if (fila_cheia(fi) == 1) return -1;

    int size = (*fi)->size;
    for (int i=size; i>0; i--) {
        (*fi)->dados[i] = (*fi)->dados[i-1];
    }
    (*fi)->dados[0] = x;
    (*fi)->size++;
    
    return 1;
}

int fila_remove(Fila *fi) {
    if (*fi == NULL) return -1;
    if (fila_vazia(fi) == 1) return -1;

    (*fi)->dados[(*fi)->size - 1] = 0;
    (*fi)->size--;
    return 1;
}

int fila_consulta(Fila *fi) {
    if (*fi == NULL) return -1;
    if (fila_vazia(fi) == 1) return -1;
    return (*fi)->dados[((*fi)->size) - 1];
}

int fila_imprime(Fila *fi) {
    if (*fi == NULL) return -1;
    if (fila_vazia(fi) == 1) {
        printf("Fila vazia\n");
        return 1;
    }
    
    int size = (*fi)->size;
    printf("FILA = ");
    int j=1;
    for (int i=size-1; i>=0; i--) {
        printf("[%d]%d", j, (*fi)->dados[i]);
        if (i!=0) printf(" - ");
        j++;
    }
    printf("\n");
    return 1;
}
