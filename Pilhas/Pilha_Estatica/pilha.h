#ifndef PILHA_H
#define PILHA_H
#include <stdio.h>
#define TAMANHO_MAXIMO_PILHA 100

struct  elemento {
    int dados[TAMANHO_MAXIMO_PILHA];
    int size;
};

typedef struct elemento * Pilha;

void pilha_cria(Pilha *pi); 
void pilha_libera(Pilha *pi); 
int pilha_size(Pilha *pi); 
int pilha_vazia(Pilha *pi); 
int pilha_cheia(Pilha *pi); 
int pilha_insert(Pilha *pi, int x); 
int pilha_remove(Pilha *pi); 
int pilha_consulta(Pilha *pi);
int pilha_imprime(Pilha *pi);

#endif