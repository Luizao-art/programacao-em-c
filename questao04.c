/*
 * Questão 4 – Operadores Relacionais
 *
 * Descrição: Lê dois números inteiros e informa
 * se são iguais, se o primeiro é maior ou se o segundo é maior.
 */

#include <stdio.h>

int main() {

    int a, b; /* Os dois números a serem comparados */

    /* Leitura dos valores */
    printf("Digite o primeiro numero inteiro : ");
    scanf("%d", &a);

    printf("Digite o segundo numero inteiro  : ");
    scanf("%d", &b);

    printf("\n===== Comparacao =====\n");

    /* Operador == verifica igualdade */
    if (a == b)
        printf("Os numeros SAO IGUAIS.\n");

    /* Operador > verifica se o primeiro é maior */
    if (a > b)
        printf("O PRIMEIRO numero (%d) e maior.\n", a);

    /* Operador < verifica se o segundo é maior */
    if (a < b)
        printf("O SEGUNDO numero (%d) e maior.\n", b);

    printf("======================\n");

    return 0;
}
