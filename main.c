#include <stdio.h>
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

#include <stdio.h>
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
}
