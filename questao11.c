/*
 * Questão 11 – Média do Aluno
 *
 * Descrição: Lê duas notas, calcula a média e informa
 * se o aluno está aprovado, em recuperação ou reprovado.
 *
 * Critérios:
 *   média >= 7.0        → Aprovado
 *   média >= 5.0 e < 7  → Recuperação
 *   média < 5.0         → Reprovado
 */

#include <stdio.h>

int main() {

    float nota1, nota2, media; /* Notas e média do aluno */

    /* Leitura das duas notas */
    printf("Digite a primeira nota : ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota  : ");
    scanf("%f", &nota2);

    /* Cálculo da média aritmética simples */
    media = (nota1 + nota2) / 2.0;

    printf("\n===== Resultado do Aluno =====\n");
    printf("Nota 1 : %.2f\n", nota1);
    printf("Nota 2 : %.2f\n", nota2);
    printf("Media  : %.2f\n", media);
    printf("------------------------------\n");

    /* Estrutura de decisão encadeada (if / else if / else) */
    if (media >= 7.0)
        printf("Situacao: APROVADO!\n");
    else if (media >= 5.0)   /* Entre 5.0 e 6.9 */
        printf("Situacao: RECUPERACAO.\n");
    else                     /* Abaixo de 5.0   */
        printf("Situacao: REPROVADO.\n");

    printf("==============================\n");

    return 0;
}
