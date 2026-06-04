/*
 * Questão 17 – Vetor Simples
 *
 * Descrição: Declara um vetor de 5 posições, lê os valores
 * fornecidos pelo usuário e exibe todos os elementos.
 *
 * Vetor (array): estrutura que armazena vários valores
 * do mesmo tipo em posições contíguas na memória.
 * Índices vão de 0 até (tamanho - 1).
 */

#include <stdio.h>

#define TAMANHO 5   /* Constante que define o tamanho do vetor;
                       usar #define facilita alterar o tamanho
                       em um único lugar                        */

int main() {

    int vetor[TAMANHO]; /* Declaração do vetor de inteiros com 5 posições */
    int i;              /* Variável de controle dos laços                  */

    /* ── Leitura dos elementos ── */
    printf("===== Leitura do Vetor =====\n");

    for (i = 0; i < TAMANHO; i++) {
        printf("Digite o elemento [%d]: ", i); /* Mostra o índice atual */
        scanf("%d", &vetor[i]);               /* Armazena na posição i  */
    }

    /* ── Exibição dos elementos ── */
    printf("\n===== Elementos do Vetor =====\n");
    printf("Indice  | Valor\n");
    printf("--------+------\n");

    for (i = 0; i < TAMANHO; i++) {
        printf("  [%d]   |  %d\n", i, vetor[i]); /* Acessa cada posição */
    }

    printf("==============================\n");

    return 0;
}
