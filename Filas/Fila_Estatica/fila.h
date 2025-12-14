#ifndef FILA_H
#define FILA_H
#include <stdio.h>
#define TAMANHO_MAXIMO_FILA 100

struct  elemento {
    int dados[TAMANHO_MAXIMO_FILA];
    int size;
};

typedef struct elemento * Fila;

void fila_cria(Fila *fi); //criação da fila

void fila_libera(Fila *fi); //liberação da fila
int fila_size(Fila *fi); //tamanho da fila
int fila_vazia(Fila *fi); //verificação de fila vazia
int fila_cheia(Fila *fi); //verificação de fila cheia
int fila_insert(Fila *fi, int x); //inserção (push) na fila
int fila_remove(Fila *fi); //remoção (pop) na fila
int fila_consulta(Fila *fi); //consulta do topo da fila
int fila_imprime(Fila *fi); //impressão da fila (do topo para a base)

#endif