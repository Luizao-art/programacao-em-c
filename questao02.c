/*
 * Questão 2 – Conversão de Tipos
 *
 * Descrição: Lê dois números inteiros e exibe a soma,
 * a divisão inteira e a divisão real com casting.
 */

#include <stdio.h>

int main() {

    int a, b; /* Declaração dos dois números inteiros */

    /* Leitura dos valores fornecidos pelo usuário */
    printf("Digite o primeiro numero inteiro : ");
    scanf("%d", &a);

    printf("Digite o segundo numero inteiro  : ");
    scanf("%d", &b);

    /* Soma de dois inteiros — resultado também é inteiro */
    int soma = a + b;

    /* Divisão inteira: ambos os operandos são int,
       o resultado é truncado (sem casas decimais)     */
    int div_inteira = a / b;

    /* Divisão real: casting (float) converte 'a' para
       float antes da divisão, forçando resultado real  */
    float div_real = (float)a / b;

    /* Exibição dos resultados */
    printf("\n======= Resultados =======\n");
    printf("Soma           : %d\n",   soma);
    printf("Divisao inteira: %d\n",   div_inteira);
    printf("Divisao real   : %.2f\n", div_real);
    printf("==========================\n");

    return 0;
}
