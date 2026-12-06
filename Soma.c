
#include <stdio.h>

int main(void)
{
    int numero1, numero2, soma;

    printf("Digite o primeiro numero:\n");
    scanf("%d", &numero1);

    printf("Digite o segundo numero:\n");
    scanf("%d", &numero2);

    soma = numero1 + numero2;

    printf("A soma dos numeros e: %d\n", soma);

    return 0;
}
