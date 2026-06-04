/*
 * Questão 20 – Diagonal Principal
 *
 * Descrição: Cria uma matriz 3x3, lê todos os valores
 * e exibe os elementos da diagonal principal.
 *
 * Diagonal principal: elementos onde o índice de linha
 * é IGUAL ao índice de coluna: [0][0], [1][1], [2][2]
 *
 * Visualização:
 *   [ D  .  . ]     D = elemento da diagonal principal
 *   [ .  D  . ]     . = demais elementos
 *   [ .  .  D ]
 */

#include <stdio.h>

#define N 3  /* Dimensão da matriz quadrada (3x3) */

int main() {

    int matriz[N][N]; /* Declaração da matriz 3x3 */
    int i, j;         /* i = linha | j = coluna   */

    /* ── Leitura de todos os elementos ── */
    printf("===== Leitura da Matriz 3x3 =====\n");

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    /* ── Exibição da matriz completa ── */
    printf("\n===== Matriz 3x3 Completa =====\n");
    printf("+--------+--------+--------+\n");

    for (i = 0; i < N; i++) {
        printf("|");
        for (j = 0; j < N; j++) {
            /* Destaca visualmente os elementos da diagonal */
            if (i == j)
                printf(" [%4d] |", matriz[i][j]); /* Entre colchetes */
            else
                printf("  %4d  |", matriz[i][j]);
        }
        printf("\n+--------+--------+--------+\n");
    }

    /* ── Exibição da diagonal principal ──
       Condição: linha == coluna (i == j)    */
    printf("\n===== Diagonal Principal =====\n");

    for (i = 0; i < N; i++) {
        /* Quando i == j, estamos na diagonal principal */
        printf("Posicao [%d][%d] = %d\n", i, i, matriz[i][i]);
    }

    /* Soma dos elementos da diagonal */
    int soma_diag = 0;
    for (i = 0; i < N; i++)
        soma_diag += matriz[i][i];

    printf("------------------------------\n");
    printf("Soma da diagonal: %d\n", soma_diag);
    printf("==============================\n");

    return 0;
}
