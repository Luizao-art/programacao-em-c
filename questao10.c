/*
 * Questão 10 – Par ou Ímpar
 *
 * Descrição: Lê um número inteiro e informa se é par ou ímpar.
 * Utiliza o operador módulo (%) que retorna o resto da divisão.
 * Se o resto por 2 for 0, o número é par; caso contrário, ímpar.
 */

#include <stdio.h>

int main() {

    int numero; /* Número inteiro fornecido pelo usuário */

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    printf("\n===== Resultado =====\n");

    /* Operador % (módulo) retorna o resto da divisão por 2:
       resto == 0 → par | resto == 1 → ímpar               */
    if (numero % 2 == 0)
        printf("O numero %d e PAR.\n", numero);
    else
        printf("O numero %d e IMPAR.\n", numero);

    printf("=====================\n");

    return 0;
}
