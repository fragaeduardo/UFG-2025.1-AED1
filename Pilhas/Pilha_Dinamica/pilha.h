#ifndef PILHA_H
#define PILHA_H

typedef struct elemento Elemento;
typedef struct elemento* Pilha;

int pilha_cria(Pilha** p_minhapilha);
int pilha_insert(Pilha** p_minhapilha, int x);
int pilha_remove(Pilha** p_minhapilha);
int pilha_vazia(Pilha** p_minhapilha);
int pilha_cheia(Pilha** p_minhapilha);
int pilha_libera(Pilha **p_minhapilha);
int pilha_consulta(Pilha **p_minhapilha);
int pilha_imprime(Pilha **p_minhapilha);
int pilha_size(Pilha **p_minhapilha);

#endif
