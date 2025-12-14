#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"
#define SUCESSO 1
#define ERRO -1

struct elemento {
    int num;
    struct elemento *proximo;  
};


int pilha_cria(Pilha** p_minhapilha) {
    *p_minhapilha = (Pilha*)malloc(1*sizeof(Pilha));
    **p_minhapilha = NULL;
    if (*p_minhapilha == NULL) return -1;
    else return 1;
}

int pilha_insert(Pilha** p_minhapilha, int x) {
    if (*p_minhapilha==NULL) return -1;

    if(**p_minhapilha==NULL) {
        **p_minhapilha = (Elemento*) malloc(1*sizeof(Elemento));
        (**p_minhapilha)->proximo=NULL;
        (**p_minhapilha)->num = x;
    } 
    
    else {
        Elemento *antigotopo = **p_minhapilha; 
        **p_minhapilha = (Elemento*) malloc(1*sizeof(Elemento));
        (**p_minhapilha)->proximo=antigotopo;
        (**p_minhapilha)->num = x;
    }
    return 1;
}

int pilha_remove(Pilha** p_minhapilha) {
    if (*p_minhapilha==NULL) return -1;

    Elemento *novotopo = (**p_minhapilha)->proximo;
    free(**p_minhapilha);
    if(novotopo!=NULL) **p_minhapilha = novotopo;
    else **p_minhapilha=NULL;

    return 1;
}

int pilha_vazia(Pilha** p_minhapilha) {
    if (*p_minhapilha==NULL) return 0;

    if (**p_minhapilha==NULL) return 1;
    else return -1;
}

int pilha_cheia(Pilha** p_minhapilha) {
    return 0; //pilha dinamica nunca enche
}

int pilha_libera (Pilha **p_minhapilha) {
    if (*p_minhapilha==NULL) return 1;
    if (**p_minhapilha==NULL) return 1;


    while (**p_minhapilha!=NULL) {
        pilha_remove(p_minhapilha);
    }

    free(*p_minhapilha);

    return 1;
}

int pilha_consulta(Pilha **p_minhapilha) {
    if (*p_minhapilha==NULL) return -1;
    if (**p_minhapilha==NULL) return -1;
    return (**p_minhapilha)->num;
}

int pilha_imprime(Pilha **p_minhapilha) {
    if (*p_minhapilha==NULL) return -1;
    if (**p_minhapilha==NULL) return -1;

    printf("Elementos da pilha (do topo ao fim): ");
    Elemento *imprimindo = **p_minhapilha;
    while (1) {
        printf("%d ", imprimindo->num);
        if (imprimindo->proximo == NULL) break;
        else imprimindo = imprimindo->proximo;
    }
    printf("\n");
    return 1;
}

int pilha_size(Pilha **p_minhapilha) {
    if (*p_minhapilha==NULL) return -1;
    if (**p_minhapilha==NULL) return 0;

    int i=0;
    Elemento *aux = **p_minhapilha;
    while(aux != NULL) {
        i++;
        aux = aux->proximo;
    }
    return i;
}
