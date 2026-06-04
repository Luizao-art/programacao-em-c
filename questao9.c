/*
 * Questão 9 – Número Positivo ou Negativo
 *
 * Descrição: Lê um número e verifica se é positivo,
 * negativo ou zero usando estrutura if/else if/else.
 */

#include <stdio.h>

int main() {

    float numero; /* Aceita inteiros e decimais */

    printf("Digite um numero: ");
    scanf("%f", &numero);

    printf("\n===== Resultado =====\n");

    if (numero > 0)           /* Condição: maior que zero → positivo  */
        printf("O numero %.2f e POSITIVO.\n", numero);
    else if (numero < 0)      /* Condição: menor que zero → negativo  */
        printf("O numero %.2f e NEGATIVO.\n", numero);
    else                      /* Nenhuma das anteriores → é zero      */
        printf("O numero e ZERO.\n");

    printf("=====================\n");

    return 0;
}
