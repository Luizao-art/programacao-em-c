/*
 * Questão 18 – Maior Elemento do Vetor
 *
 * Descrição: Lê 10 números em um vetor e informa
 * o maior valor encontrado e sua posição (índice).
 *
 * Estratégia: assume que o primeiro elemento é o maior,
 * depois percorre o restante comparando um a um.
 */

#include <stdio.h>

#define TAMANHO 10  /* Número de elementos do vetor */

int main() {

    int vetor[TAMANHO]; /* Vetor com 10 posições inteiras        */
    int i;              /* Variável de controle do laço           */
    int maior;          /* Guarda o maior valor encontrado        */
    int pos_maior;      /* Guarda o índice do maior valor         */

    /* ── Leitura dos 10 elementos ── */
    printf("===== Leitura do Vetor (10 elementos) =====\n");

    for (i = 0; i < TAMANHO; i++) {
        printf("Elemento [%2d]: ", i);
        scanf("%d", &vetor[i]);
    }

    /* ── Busca pelo maior elemento ──
       Inicializa com o primeiro elemento como referência */
    maior     = vetor[0]; /* Assume o primeiro como maior         */
    pos_maior = 0;        /* Posição inicial do "maior"           */

    for (i = 1; i < TAMANHO; i++) {     /* Começa do índice 1   */
        if (vetor[i] > maior) {          /* Encontrou um maior?  */
            maior     = vetor[i];        /* Atualiza o maior     */
            pos_maior = i;               /* Atualiza a posição   */
        }
    }

    /* ── Exibição dos resultados ── */
    printf("\n===== Resultado =====\n");
    printf("Vetor lido    : ");
    for (i = 0; i < TAMANHO; i++)
        printf("%d ", vetor[i]);

    printf("\n---------------------\n");
    printf("Maior valor   : %d\n", maior);
    printf("Posicao (idx) : [%d]\n", pos_maior);
    printf("=====================\n");

    return 0;
}
