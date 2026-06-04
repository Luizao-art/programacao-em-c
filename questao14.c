/*
 * Questão 14 – Tabuada
 *
 * Descrição: Lê um número informado pelo usuário e exibe
 * a tabuada completa (de 1 a 10) usando o laço for.
 */

#include <stdio.h>

int main() {

    int numero; /* Número cuja tabuada será exibida */
    int i;      /* Variável de controle do laço      */

    printf("Digite um numero para ver a tabuada: ");
    scanf("%d", &numero);

    printf("\n===== Tabuada do %d =====\n", numero);

    /* Laço percorre multiplicadores de 1 a 10 */
    for (i = 1; i <= 10; i++) {
        /* Exibe cada linha: numero x i = resultado */
        printf("%d x %2d = %d\n", numero, i, numero * i);
    }

    printf("=========================\n");

    return 0;
}
