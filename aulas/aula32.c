#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct elemen
{
    int valor;
    struct elemen *proximo;
} elemen;

elemen *CriarElemento(int value)
{
    elemen *elemcriado = malloc(sizeof(elemen));
    elemcriado->valor = value;
    return elemcriado;
}
void mostrarlista(elemen *lista)
{
    elemen *aux = lista;
    while (aux)
    {
        printf("%d ", aux->valor);
        aux = aux->proximo;
    }
    printf("\n");
}
void adicionarnoinicio(elemen **comeco, int value)
{
    elemen *novoelemento = CriarElemento(value);
    novoelemento->proximo = *comeco;
    *comeco = novoelemento;
}
int main()
{
    elemen *comeco = NULL;
    int valor;
    while (1)
    {
        printf("Digite um valor:");
        scanf("%d", &valor);
        adicionarnoinicio(&comeco, valor);
        system("clear");
        mostrarlista(comeco);
        
    }
    return 0;
}
