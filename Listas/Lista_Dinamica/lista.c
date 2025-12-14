#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

struct elemento {
    struct dado dados;
    struct elemento * prox;
    struct elemento * ante;
};

Lista * lista_criar() {
    Lista *nova_lista = (Lista*) malloc(sizeof(Lista));
    if (nova_lista == NULL) return NULL;
    *nova_lista = NULL;
    return nova_lista;
}

int lista_cheia(Lista *li) {
    return 0; //teoricamente nunca enche
}

int lista_insert_inicio(Lista *li, int x) {
    if (li == NULL) return -1;
    Elemento *no = (Elemento*) malloc(sizeof(Elemento));
    if (no==NULL) return -1;
    no->dados.valor = x;
    no->ante = NULL;

    if (*li == NULL) { //tem q add o 1° elemento
        no->prox = NULL;
        *li = no;
        return 1;
    }

    //do 2° elemento em diante
    no->prox = *li;
    (*li)->ante = no;
    *li = no; 

    return 1;
}

int lista_remove_inicio(Lista *li) {
    if (li==NULL) return -1;
    if (*li == NULL) return -1;

    Elemento *aux = *li;
    *li = (*li)->prox;
    if (*li != NULL) (*li)->ante = NULL; //atualiza o anterior do novo primeiro elemento
    free(aux);
    return 1;
}

int lista_insert_fim(Lista *li, int x) {
    if (li==NULL) return -1;
    if (*li == NULL) return lista_insert_inicio (li, x);

    Elemento *aux = *li;
    while (aux->prox!=NULL) aux = aux->prox;

    Elemento *no = (Elemento*) malloc(sizeof(Elemento));
    no->prox = NULL;
    no->ante = aux;
    no->dados.valor = x;

    aux->prox = no;
    return 1;
}

int lista_remove_fim(Lista *li) {
    if(li==NULL) return -1;
    if(*li == NULL) return -1;

    if ((*li)->prox==NULL) return lista_remove_inicio(li);


    Elemento *aux = *li;
    while (aux->prox!=NULL) aux = aux->prox;
    (aux->ante)->prox = NULL;
    free(aux);
    return 1;
}

int lista_insert_meio(Lista *li, int x) {
    if(li==NULL) return -1;
    if (*li == NULL) return lista_insert_inicio(li, x);


    if ((*li)->prox == NULL) {
        if ((*li)->dados.valor > x) return lista_insert_inicio(li, x);
        else return lista_insert_fim(li, x);
    }
    
    Elemento *aux = *li;
    while (aux!=NULL && aux->dados.valor < x) aux = aux->prox;
    

    if (aux==NULL) return lista_insert_fim(li, x);
    if (aux == *li) return lista_insert_inicio(li, x);
    
    //se realmente for entre elementos
    Elemento *no = (Elemento*) malloc(sizeof(Elemento));
    no->dados.valor = x;
    no->prox = aux;
    no->ante = aux->ante;
    (aux->ante)->prox = no;
    aux->ante = no;

    return 1;
}


int lista_remove_meio(Lista *li, int x) {
    if(li==NULL) return -1;
    if (*li == NULL) return -1;
    if ((*li)->prox == NULL) return lista_remove_inicio(li);
    
    Elemento *aux = *li;
    while (aux!=NULL) {
        if (aux->dados.valor == x) break;
        aux = aux->prox;
    }

    if (aux==NULL) return -1;
    if (aux == *li) return lista_remove_inicio(li);
    if (aux->prox == NULL) return lista_remove_fim(li);


    (aux->ante)->prox = aux->prox;
    (aux->prox)->ante = aux->ante;
    free(aux);
    return 1;
}

int lista_libera (Lista *li) {
    if (li==NULL) return -1;
    if (*li == NULL) {
        free(li);
        return 1;
    }
    Elemento *aux = *li;
    Elemento *aux2 = NULL;
    while (aux!=NULL) {
        aux2 = aux;
        aux = aux->prox;
        free(aux2);
    }
    *li = NULL;
    free(li);
    return 1;
}


void lista_imprime (Lista *li) {
    if (li==NULL) {
        printf("Lista não alocada!\n");
        return;
    }
    if (*li == NULL) {
        printf("Lista sem elementos!\n");
        return;
    }

    Elemento *aux = *li;
    int i=0;
    while (aux!=NULL) {
        printf("[%d] %d\n", ++i, aux->dados.valor);
        aux = aux->prox;
    }
}

int lista_size (Lista *li) {
    if (li == NULL) return -1;
    if (*li == NULL) return 0;
    
    Elemento *aux = *li;
    int i=1;
    while (aux->prox!=NULL) {
        i++;
        aux = aux->prox;
    }

    return i;
}

int lista_consulta_valor(Lista *li, int x){
    if(li == NULL || *li == NULL) return -1;
    
    Elemento *aux = *li;
    int i=1;
    while(aux != NULL){
        if(aux->dados.valor == x) return i;
        aux = aux->prox;
        i++;
    }
    return -1;
}

int lista_consulta_indice(Lista *li, int x){
    if(li == NULL || *li == NULL) return -1;
    if(x <= 0) return -1;

    Elemento *aux = *li;
    int i=1;
    while(aux != NULL){
        if(i == x) return aux->dados.valor;
        aux = aux->prox;
        i++;
    }
    return -1;
}

int lista_remove_N_primeiros(Lista *li, int n) {
    if (li == NULL) return -1;
    if (*li == NULL && n>0) return -1;
    if (n==0) return 1; //removeu 0 elementos, sempre vai dar certo (menos qnd a lista n tiver alocada)

    if (n > lista_size(li)) return -1; //n tem elemento suficiente pra remover

    for (int i=0; i<n; i++){
        if (lista_remove_inicio(li) == -1) return -1; //deu algum problema na hora de remover
    }    
    
    return 1;
}

int lista_remove_N_ultimos(Lista *li, int n) {
    if (li == NULL) return -1;
    if (*li == NULL && n>0) return -1;
    if (n==0) return 1; //removeu 0 elementos, sempre vai dar certo (menos qnd a lista n tiver alocada)

    if (n > lista_size(li)) return -1; //n tem elemento suficiente pra remover

    for (int i=0; i<n; i++){
        if (lista_remove_fim(li) == -1) return -1; //deu algum problema na hora de remover
    }    
    
    return 1;
}
