#include <stdio.h>
#include <stdlib.h>
#include "lista.h"


void lista_cria(Lista *li) {
    Lista nova_lista = NULL;
    nova_lista = (struct elemento*) malloc (1*sizeof(struct elemento));
    if (nova_lista == NULL) exit(1);

    *li = nova_lista;
    (*li)->size = 0;
    return;
}

//void lista_inicializa(Lista *li) { }

int lista_libera(Lista *li) {
    if(li == NULL || *li == NULL) return -1;
    free (*li);
    *li = NULL;
    return 1;
}

int lista_size(Lista *li) {
    if(li == NULL || *li == NULL) return -1;
    return (*li)->size;
}

int lista_vazia(Lista *li) {
    if(li == NULL || *li == NULL) return -1;
    if ((*li)->size == 0) return 1;
    return 0;
}

int lista_cheia(Lista *li) {
    if(li == NULL || *li == NULL) return -1;
    if ((*li)->size == (TAMANHO_MAXIMO_LISTA)) return 1; 
    return 0;
}

int lista_imprime(Lista *li) {
    if(li == NULL || *li == NULL) return -1;
    if (lista_vazia(li) == 1) {
        printf("Lista vazia\n");
        return 1;
    }
    
    int size = (*li)->size;
    printf("LISTA: [Posição] valor\n");
    for (int i=0; i<size; i++) {
        printf("[%d] %d\n", i+1, (*li)->dados[i]);
    }
    return 1;
}



int lista_insert_inicio(Lista *li, int x) {
    if(li == NULL || *li == NULL) return -1;
    if (lista_cheia(li) == 1) return -1;

    int size = (*li)->size;
    for (int i=size; i>0; i--) {
        (*li)->dados[i] = (*li)->dados[i-1];
    }
    (*li)->dados[0] = x;
    (*li)->size++;
    return 1;
}

int lista_insert_meio(Lista *li, int x) {
    if(li == NULL || *li == NULL) return -1;
    if (lista_cheia(li) == 1) return -1;

    if (lista_vazia(li) == 1) return lista_insert_inicio(li, x);

    if ((*li)->size == 1) {
        if ((*li)->dados[0] > x) return lista_insert_inicio(li, x);
        else return lista_insert_fim(li, x);
    }

    for (int i=0; i<(*li)->size; i++) {
        if (x <= (*li)->dados[i]) { //quero adicionar exatamente na posição i
            for (int j=(*li)->size; j>i; j--) (*li)->dados[j] = (*li)->dados[j-1]; //joga tudo pra direita
            (*li)->dados[i] = x;
            (*li)->size++;
            return 1;
        }
    }

    //caso n tenha encontrado um numero maior q x, significa q x é o maior (insert no fim)
    return lista_insert_fim(li, x);
    return 1;
}

int lista_insert_fim(Lista *li, int x) {
    if(li == NULL || *li == NULL) return -1;
    if (lista_cheia(li) == 1) return -1;

    (*li)->dados[((*li)->size)] = x;
    (*li)->size++;
    return 1;
}

int lista_remove_inicio(Lista *li) {
    if(li == NULL || *li == NULL) return -1;
    if (lista_vazia(li) == 1) return -1;

    int size = (*li)->size;
    for (int i=0; i<size-1; i++) {
        (*li)->dados[i] = (*li)->dados[i+1];
    }
    (*li)->dados[size-1] = 0; 
    (*li)->size--;
    return 1;
}

int lista_remove_meio(Lista *li, int x) {
    if(li == NULL || *li == NULL) return -1;    
    if (lista_vazia(li) == 1) return -1;

    for (int i=0; i<(*li)->size; i++) {
        if ((*li)->dados[i] == x) { //se encontrar o elemento que quer remover
            for (int j=i; j<(*li)->size; j++) (*li)->dados[j] = (*li)->dados[j+1]; //puxa os numeros uma posição pra esquerda
            (*li)->size--;
            return 1;
        }
    }

    return -1;
}

int lista_remove_fim(Lista *li) {
    if(li == NULL || *li == NULL) return -1;
    if (lista_vazia(li) == 1) return -1;

    (*li)->dados[(*li)->size - 1] = 0;
    (*li)->size--;
    return 1;
}

int lista_consulta_valor(Lista *li, int x){
    if(li == NULL || *li == NULL) return -1;
    if ((*li)->size == 0) return -1;

    for (int i=0; i<(*li)->size; i++) if ((*li)->dados[i] == x) return (i+1);

    return -1;
}  

int lista_consulta_indice(Lista *li, int x) {
    if(li == NULL || *li == NULL) return -1;
    if ((*li)->size == 0) return -1;
    if (x<=0 || x > (*li)->size) return -1;

    return (*li)->dados[--x];
}


int lista_remover_N_primeiros(Lista *li, int n) {
    if(li == NULL || *li == NULL) return -1;
    if ((*li)->size == 0) return -1;
    if ((*li)->size < n) return -1;
    if (n<0) return -1;

    int size = (*li)->size;
    for (int i=0; i<size-n; i++) {
        (*li)->dados[i] = (*li)->dados[i+n];
    }
    (*li)->size -= n;
    return 1;
}

int lista_remover_N_ultimos(Lista *li, int n) {
    if(li == NULL || *li == NULL) return -1;
    if ((*li)->size == 0) return -1;
    if ((*li)->size < n) return -1;
    if (n<0) return -1;

    (*li)->size -= n;
    return 1;
}