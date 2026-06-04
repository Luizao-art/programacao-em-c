/*
 * Questão 19 – Soma de Matriz
 *
 * Descrição: Cria uma matriz 2x2, lê todos os valores
 * e exibe a soma de todos os elementos.
 *
 * Matriz bidimensional: matriz[linha][coluna]
 * Para uma 2x2:
 *   [ [0][0]  [0][1] ]
 *   [ [1][0]  [1][1] ]
 */

#include <stdio.h>

#define LINHAS  2   /* Número de linhas  da matriz */
#define COLUNAS 2   /* Número de colunas da matriz */

int main() {

    int matriz[LINHAS][COLUNAS]; /* Declaração da matriz 2x2 */
    int i, j;                    /* i = linha | j = coluna   */
    int soma = 0;                /* Acumulador da soma total  */

    /* ── Leitura dos elementos com laço duplo (aninhado) ── */
    printf("===== Leitura da Matriz 2x2 =====\n");

    for (i = 0; i < LINHAS; i++) {          /* Percorre as linhas   */
        for (j = 0; j < COLUNAS; j++) {     /* Percorre as colunas  */
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    /* ── Cálculo da soma e exibição da matriz ── */
    printf("\n===== Matriz 2x2 =====\n");
    printf("+-------+-------+\n");

    for (i = 0; i < LINHAS; i++) {
        printf("|");
        for (j = 0; j < COLUNAS; j++) {
            printf("  %4d |", matriz[i][j]);
            soma += matriz[i][j]; /* Acumula cada elemento */
        }
        printf("\n+-------+-------+\n");
    }

    /* ── Exibição da soma ── */
    printf("\nSoma de todos os elementos: %d\n", soma);
    printf("======================\n");

    return 0;
}
