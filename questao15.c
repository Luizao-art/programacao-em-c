/*
 * Questão 15 – Soma dos Números
 *
 * Descrição: Lê 5 números fornecidos pelo usuário e exibe
 * a soma total, usando o laço for para controlar as leituras.
 */

#include <stdio.h>

int main() {

    float numero;       /* Número lido em cada iteração */
    float soma  = 0.0; /* Acumulador — começa em zero  */
    int   i;            /* Variável de controle do laço */

    printf("===== Soma de 5 Numeros =====\n");

    /* Laço repete 5 vezes (i de 1 a 5) */
    for (i = 1; i <= 5; i++) {
        printf("Digite o %do numero: ", i);
        scanf("%f", &numero);

        soma += numero; /* Acumula: soma = soma + numero */
    }

    /* Exibição do resultado final */
    printf("\n-----------------------------\n");
    printf("Soma total: %.2f\n", soma);
    printf("=============================\n");

    return 0;
}
