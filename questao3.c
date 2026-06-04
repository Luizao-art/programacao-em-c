/*
 * Questão 3 – Operações Matemáticas
 *
 * Descrição: Lê dois números reais e realiza
 * soma, subtração, multiplicação e divisão.
 */

#include <stdio.h>

int main() {

    float a, b; /* Números declarados como float para aceitar decimais */

    /* Leitura dos valores */
    printf("Digite o primeiro numero : ");
    scanf("%f", &a);

    printf("Digite o segundo numero  : ");
    scanf("%f", &b);

    /* Cálculo das quatro operações básicas */
    float soma       = a + b;
    float subtracao  = a - b;
    float multiplicao = a * b;

    /* Exibição dos resultados */
    printf("\n===== Operacoes Matematicas =====\n");
    printf("Soma           : %.2f\n", soma);
    printf("Subtracao      : %.2f\n", subtracao);
    printf("Multiplicacao  : %.2f\n", multiplicao);

    /* Proteção contra divisão por zero */
    if (b != 0)
        printf("Divisao        : %.2f\n", a / b);
    else
        printf("Divisao        : impossivel (divisao por zero)\n");

    printf("=================================\n");

    return 0;
}
