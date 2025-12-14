#ifndef FILA_H
#define FILA_H

struct dado {
    int valor;
};

typedef struct elemento Elemento;
typedef struct elemento * Fila;

Fila * fila_cria();
int fila_libera(Fila *fi);
int fila_size(Fila *fi);
int fila_vazia(Fila *fi);
int fila_cheia(Fila *fi);
int fila_insert(Fila *fi, int x);
int fila_remove(Fila *fi);
int fila_consulta(Fila *fi);
void fila_imprime(Fila *fi);

#endif
