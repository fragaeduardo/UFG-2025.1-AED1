#include <stdio.h>
#include <stdlib.h>
#include "fila.h"

struct elemento {
    struct Dados dado[TAMANHO_MAXIMO_FILA];
    int size;
};

void fila_cria(Fila *fi) {
    Fila nova_fila = NULL;
    nova_fila = (struct elemento*) malloc (1*sizeof(struct elemento));
    if (nova_fila == NULL) exit(1);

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

int fila_insert(Fila *fi, int x, int x_prioridade) {
    if (*fi == NULL) return -1;
    if (fila_cheia(fi) == 1) return -1;
    if ((*fi)->size == 0) {
        (*fi)->dado[0].valor = x;
        (*fi)->dado[0].prioridade = x_prioridade;
        (*fi)->size++;
        return 1;
    }
    
    int size = (*fi)->size;
    int posicao_add; //armazena a exata posição q eu quero adicionar com base na fila de prioridade
    for (posicao_add=0; posicao_add<size; posicao_add++) if ((*fi)->dado[posicao_add].prioridade <= x_prioridade) break;

    for (int i=size; i>posicao_add; i--) {
        (*fi)->dado[i].valor = (*fi)->dado[i-1].valor;
        (*fi)->dado[i].prioridade = (*fi)->dado[i-1].prioridade;
    }

    (*fi)->dado[posicao_add].valor = x;
    (*fi)->dado[posicao_add].prioridade = x_prioridade;
    (*fi)->size++;
    
    return 1;
}

int fila_remove(Fila *fi) {
    if (*fi == NULL) return -1;
    if (fila_vazia(fi) == 1) return -1;

    (*fi)->size--;
    return 1;
}

int fila_consulta(Fila *fi) {
    if (*fi == NULL) return -1;
    if (fila_vazia(fi) == 1) return -1;
    return (*fi)->dado[((*fi)->size) - 1].valor;
}

int fila_imprime(Fila *fi) {
    if (*fi == NULL) return -1;
    if (fila_vazia(fi) == 1) {
        printf("Fila vazia\n");
        return 1;
    }
    
    int size = (*fi)->size;
    printf("FILA(do topo pra base) = [POSICAO] VALOR (PRIORIDADE)\n");
    int j=1;
    for (int i=size-1; i>=0; i--) {
        printf("[%d] %d (prioridade: %d)\n", j, (*fi)->dado[i].valor, (*fi)->dado[i].prioridade);
        j++;
    }
    printf("\n");
    return 1;
}
