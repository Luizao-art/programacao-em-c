/*
 * Questão 16 – Fatorial
 *
 * Descrição: Calcula o fatorial de um número informado pelo usuário.
 * Fatorial: n! = n × (n-1) × (n-2) × ... × 2 × 1
 * Exemplo  : 5! = 5 × 4 × 3 × 2 × 1 = 120
 *
 * Casos especiais:
 *   0! = 1  (por definição matemática)
 *   Número negativo → sem fatorial definido
 */

#include <stdio.h>

int main() {

    int n;              /* Número cujo fatorial será calculado */
    long long fat = 1; /* Acumulador — inicia em 1 (elemento neutro da multiplicação)
                          long long suporta números grandes como 20! = 2.432.902.008.176.640.000 */
    int i;              /* Variável de controle do laço */

    printf("Digite um numero inteiro nao negativo: ");
    scanf("%d", &n);

    /* Validação: fatorial não é definido para negativos */
    if (n < 0) {
        printf("Erro: fatorial de numero negativo nao existe!\n");
        return 1; /* Encerra com código de erro */
    }

    printf("\nCalculo: %d! = ", n);

    /* Laço multiplica de n até 1 (decremento) */
    for (i = n; i >= 1; i--) {
        fat *= i; /* fat = fat * i — acumula o produto */

        /* Exibe a expressão passo a passo */
        if (i > 1)
            printf("%d x ", i);
        else
            printf("%d", i);
    }

    /* Caso especial: 0! = 1 (o laço não executa, fat já é 1) */
    if (n == 0)
        printf("1");

    printf(" = %lld\n", fat); /* %lld → formato para long long */

    printf("\n===== Resultado =====\n");
    printf("%d! = %lld\n", n, fat);
    printf("=====================\n");

    return 0;
}
