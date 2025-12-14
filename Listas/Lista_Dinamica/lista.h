#ifndef LISTA_H
#define LISTA_H

struct dado {
    int valor;
};

typedef struct elemento Elemento;
typedef struct elemento * Lista;

Lista * lista_criar();
int lista_cheia(Lista *li);
int lista_insert_inicio(Lista *li, int x);
int lista_remove_inicio(Lista *li);
int lista_insert_fim(Lista *li, int x);
int lista_remove_fim(Lista *li);
int lista_insert_meio(Lista *li, int x);
int lista_remove_meio(Lista *li, int x);
int lista_libera(Lista *li);
void lista_imprime(Lista *li);
int lista_size (Lista *li);
int lista_consulta_valor(Lista *li, int x);
int lista_consulta_indice(Lista *li, int x);
int lista_remove_N_primeiros(Lista *li, int n);
int lista_remove_N_ultimos(Lista *li, int n);
#endif