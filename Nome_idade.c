
#include <stdio.h>

int main(void)
{
    char nome[50];
    int idade;

    printf("Qual seu nome?\n");
    scanf("%49s", nome);

    printf("Digite sua idade:\n");
    scanf("%d", &idade);

    printf("Ola %s, voce tem %d anos.\n", nome, idade);

    return 0;
}
