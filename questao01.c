/*
 * Questão 1 – Cadastro Simples
 * Disciplina: Tipos de Dados em C
 *
 * Descrição: Programa que declara variáveis dos tipos int, float e char
 * para armazenar idade, altura e inicial do nome, exibindo-as na tela.
 */

#include <stdio.h>  /* Biblioteca padrão de entrada e saída */

int main() {

    /* Declaração e inicialização das variáveis */
    int   idade  = 22;          /* Tipo inteiro: armazena a idade da pessoa      */
    float altura = 1.75;        /* Tipo float: armazena a altura em metros       */
    char  inicial = 'J';        /* Tipo char: armazena a inicial do nome         */

    /* Exibição dos valores armazenados */
    printf("===== Cadastro Simples =====\n");
    printf("Idade  : %d anos\n",  idade);    /* %d → formato para inteiros  */
    printf("Altura : %.2f m\n",   altura);   /* %f → formato para float     */
    printf("Inicial: %c\n",       inicial);  /* %c → formato para caractere */
    printf("============================\n");

    return 0; /* Indica que o programa terminou com sucesso */
}
