/*#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n1, n2;
    printf("Qual o numero 1: ");
    scanf("%d", &n1);
    printf("Qual o numero 2: ");
    scanf("%d", &n2);
    printf("A soma deles e:%d", n1 + n2);
    printf("O produto e:%d", n1 * n2);
}

//==================================================//
// Lista Sequencial

/*#include <stdio.h>
#define TAM 5

typedef struct lista_seq
{
    char info[TAM];
    int ultimo;
} lista_seq;
void cria(lista_seq *lista)
{
    lista->ultimo = -1;
}
int vazia(lista_seq *lista)
{
    if (lista->ultimo == -1)
        return 1;
    else
        return 0;
}
int cheia(lista_seq *lista)
{
    if (lista->ultimo == TAM - 1)
        return 1;
    else
        return 0;
}*/

//==================================================//
/*Faça uma função que retire de uma lista encadeada simples todos os nós contendo o campo value com número negativo
e retorne o endereço do primeiro nó dessa nova lista. Utilize o protótipo:
node* remove negativos(node * lista)*/

#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int value;
    struct node * next;
}node;
node* cria (){
    return NULL;
}
node* insere(node *lista, int info){
    node* novo = (node*)malloc(sizeof(node));
    novo -> value = info;
    novo -> next = lista;
    return novo;
}
node* retira(node*lista, int info){
    node * ant = NULL;
    node * aux = lista;
    while (aux != NULL && aux -> value != info){
        ant = aux;
        aux = aux -> next;
    }
    if (aux == NULL) return lista;
    if (ant == NULL) lista = aux -> next;
    else ant -> next = aux -> next;
    free(aux);
    return lista;
}
void imprime (node * lista){
    node * aux;
    for (aux = lista; aux!=NULL; aux = aux->next)
        printf("%i\t", aux->value);
    printf("\n");
}
void libera (node * lista){
    node * aux = lista;
    while (aux!=NULL){
        node *temp = aux->next;
        free(aux);
        aux = temp;
    }
}
node * remove_negativos(node * lista){
    node * ant = NULL;
    node * aux = lista;
    while (aux != NULL){
        if (aux->value<0){
            aux=retira(aux, aux->next);
            if (ant==NULL) lista=aux;
            else ant->next=aux;
        }else{
            ant=aux;
            aux=aux->next;
        }
    }
    return lista;
}
void main(){
    node * lista2=cria();
    lista2=insere(lista2, -7);
    lista2=insere(lista2, 2);
    lista2=insere(lista2, -6);
    lista2=insere(lista2, 4);
    imprime(lista2);
    libera(lista2);
}


