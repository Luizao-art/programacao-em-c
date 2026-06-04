/*
 * Questão 7 – Antecessor e Sucessor
 *
 * Descrição: Lê um número inteiro e exibe
 * seu antecessor (n-1) e seu sucessor (n+1).
 */

#include <stdio.h>

int main() {

    int n; /* Número fornecido pelo usuário */

    /* Leitura do número */
    printf("Digite um numero inteiro: ");
    scanf("%d", &n);

    /* Cálculo do antecessor e do sucessor */
    int antecessor = n - 1; /* Número imediatamente anterior */
    int sucessor   = n + 1; /* Número imediatamente posterior */

    /* Exibição dos resultados */
    printf("\n===== Resultado =====\n");
    printf("Numero    : %d\n", n);
    printf("Antecessor: %d\n", antecessor);
    printf("Sucessor  : %d\n", sucessor);
    printf("=====================\n");

    return 0;
}
