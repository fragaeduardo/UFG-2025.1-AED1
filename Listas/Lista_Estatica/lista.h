#ifndef LISTA_H
#define LISTA_H
#include <stdio.h>
#define TAMANHO_MAXIMO_LISTA 100

struct  elemento {
    int dados[TAMANHO_MAXIMO_LISTA];
    int size;
};

typedef struct elemento * Lista;

void lista_cria(Lista *li); //criação da lista
//void lista_inicializa(Lista *li); //2. Inicialização da lista.
int lista_libera(Lista *li); //liberação da lista
int lista_size(Lista *li); //tamanho da lista
int lista_vazia(Lista *li); //verificação de lista vazia
int lista_cheia(Lista *li); //verificação de lista cheia
int lista_insert_inicio(Lista *li, int x); //inserção no início da lista
int lista_insert_meio(Lista *li, int x); //inserção no meio (ordenada) da lista
int lista_insert_fim(Lista *li, int x); //inserção no fim da lista
int lista_remove_inicio(Lista *li); //remoção no início da lista
int lista_remove_meio(Lista *li, int x); //remoção no meio (ordenada) da lista
int lista_remove_fim(Lista *li); //remoção no fim da lista
int lista_consulta_valor(Lista *li, int x); //consulta de um elemento a partir do seu valor
int lista_consulta_indice(Lista *li, int x); //consulta de um elemento a partir do seu índice
int lista_imprime(Lista *li); //impressão da lista
int lista_remover_N_primeiros(Lista *li, int n);
int lista_remover_N_ultimos(Lista *li, int n);

#endif
