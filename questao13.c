/*
 * Questão 13 – Contagem de 1 a 10
 *
 * Descrição: Utiliza o comando for para exibir
 * os números de 1 até 10 na tela.
 *
 * Estrutura do for:
 *   for (inicialização ; condição ; incremento)
 *        i = 1         ; i <= 10  ; i++
 */

#include <stdio.h>

int main() {

    int i; /* Variável de controle do laço */

    printf("===== Contagem de 1 a 10 =====\n");

    /* Laço for:
       - inicia i em 1
       - executa enquanto i for menor ou igual a 10
       - incrementa i em 1 a cada iteração (i++)     */
    for (i = 1; i <= 10; i++) {
        printf("%d ", i); /* Exibe o número atual seguido de espaço */
    }

    printf("\n==============================\n");

    return 0;
}
