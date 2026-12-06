
#include <stdio.h>

int main(void)
{
    float horas, valorHora, salario;

    printf("Digite as horas trabalhadas:\n");
    scanf("%f", &horas);

    printf("Digite o valor por hora:\n");
    scanf("%f", &valorHora);

    salario = horas * valorHora;

    printf("O salario total e: R$ %.2f\n", salario);

    return 0;
}
