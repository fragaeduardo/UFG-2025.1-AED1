#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

struct elemento {
    struct dado dados;
    struct elemento * prox;
};

Fila * fila_cria() {
    Fila *nova_fila = (Fila*) malloc(sizeof(Fila));
    if (nova_fila == NULL) return NULL;
    *nova_fila = NULL;
    return nova_fila;
}

int fila_libera(Fila *fi) {
    if (fi==NULL) return -1;
    if (*fi == NULL) {
        free(fi);
        return 1;
    }
    Elemento *aux = *fi;
    Elemento *aux2 = NULL;
    while (aux!=NULL) {
        aux2 = aux;
        aux = aux->prox;
        free(aux2);
    }
    *fi = NULL;
    free(fi);
    return 1;
}

int fila_size(Fila *fi) {
    if (fi == NULL) return -1;
    if (*fi == NULL) return 0;
    
    Elemento *aux = *fi;
    int i=1;
    while (aux->prox!=NULL) {
        i++;
        aux = aux->prox;
    }

    return i;
}

int fila_vazia(Fila *fi) {
    if (fi == NULL) return -1;
    if (*fi == NULL) return 1;
    return 0;
}

int fila_cheia(Fila *fi) {
    return 0;
}

int fila_insert(Fila *fi, int x) {
    if (fi == NULL) return -1;
    
    Elemento *no = (Elemento*) malloc(sizeof(Elemento));
    if (no == NULL) return -1;
    no->dados.valor = x;
    no->prox = NULL;

    if (*fi == NULL) {
        *fi = no;
        return 1;
    }

    Elemento *aux = *fi;
    while (aux->prox != NULL) aux = aux->prox;
    aux->prox = no;

    return 1;
}

int fila_remove(Fila *fi) {
    if (fi == NULL) return -1;
    if (*fi == NULL) return -1;

    Elemento *aux = *fi;
    *fi = (*fi)->prox;
    free(aux);
    return 1;
}

int fila_consulta(Fila *fi) {
    if (fi == NULL) return -1;
    if (*fi == NULL) return -1;
    return (*fi)->dados.valor;
}

void fila_imprime(Fila *fi) {
    if (fi == NULL) return;
    if (*fi == NULL) {
        printf("Fila vazia!\n");
        return;
    }

    Elemento *aux = *fi;
    printf("FILA: ");
    while (aux != NULL) {
        printf("%d ", aux->dados.valor);
        aux = aux->prox;
    }
    printf("\n");
}
