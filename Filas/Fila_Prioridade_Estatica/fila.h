#ifndef FILA_H
#define FILA_H
#include <stdio.h>
#define TAMANHO_MAXIMO_FILA 100

struct Dados {
    int valor;
    int prioridade;
};

typedef struct elemento * Fila;

void fila_cria(Fila *fi); 
void fila_libera(Fila *fi); 
int fila_size(Fila *fi); 
int fila_vazia(Fila *fi); 
int fila_cheia(Fila *fi); 
int fila_insert(Fila *fi, int x, int x_prioridade); 
int fila_remove(Fila *fi); 
int fila_consulta(Fila *fi); 
int fila_imprime(Fila *fi); 

#endif