/*
 * Questão 6 – Cadastro de Usuário
 *
 * Descrição: Lê nome, idade e cidade do usuário
 * e exibe todas as informações na tela.
 */

#include <stdio.h>

int main() {

    char nome[50];   /* String para o nome  (até 49 caracteres) */
    int  idade;      /* Inteiro para a idade                     */
    char cidade[50]; /* String para a cidade                     */

    /* Leitura do nome — fgets lê a linha inteira (com espaços) */
    printf("Digite seu nome  : ");
    fgets(nome, sizeof(nome), stdin);

    /* Leitura da idade */
    printf("Digite sua idade : ");
    scanf("%d", &idade);

    /* Limpa o buffer do teclado antes de ler a próxima string */
    getchar();

    /* Leitura da cidade */
    printf("Digite sua cidade: ");
    fgets(cidade, sizeof(cidade), stdin);

    /* Exibição das informações cadastradas */
    printf("\n===== Dados do Usuario =====\n");
    printf("Nome  : %s",   nome);    /* fgets já inclui '\n' no fim */
    printf("Idade : %d anos\n", idade);
    printf("Cidade: %s",   cidade);
    printf("============================\n");

    return 0;
}
