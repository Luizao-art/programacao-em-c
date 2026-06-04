/*
 * Questão 5 – Tabela Verdade
 *
 * Descrição: Verifica se um aluno foi aprovado usando
 * operadores lógicos (&&, ||, !).
 * Condições: média >= 7.0 E frequência >= 75%
 */

#include <stdio.h>

int main() {

    float media;      /* Média do aluno (0 a 10)   */
    float frequencia; /* Frequência em % (0 a 100) */

    /* Leitura dos dados do aluno */
    printf("Digite a media do aluno (0 a 10)      : ");
    scanf("%f", &media);

    printf("Digite a frequencia do aluno (0 a 100): ");
    scanf("%f", &frequencia);

    /* Condições individuais armazenadas em variáveis inteiras
       Em C, 1 = verdadeiro, 0 = falso                         */
    int media_ok      = (media >= 7.0);       /* media suficiente?      */
    int frequencia_ok = (frequencia >= 75.0); /* frequencia suficiente? */

    /* Operador && (E): ambas as condições devem ser verdadeiras */
    int aprovado = media_ok && frequencia_ok;

    /* Exibição da tabela verdade */
    printf("\n======== Tabela Verdade ========\n");
    printf("Media >= 7.0   : %s\n", media_ok      ? "VERDADEIRO" : "FALSO");
    printf("Freq  >= 75%%   : %s\n", frequencia_ok ? "VERDADEIRO" : "FALSO");
    printf("--------------------------------\n");

    /* Operador && (E lógico) */
    printf("Aprovado (&&)  : %s\n", aprovado       ? "VERDADEIRO" : "FALSO");

    /* Operador || (OU): pelo menos uma condição é verdadeira */
    printf("Rec. (||)      : %s\n", (media_ok || frequencia_ok) ? "VERDADEIRO" : "FALSO");

    /* Operador ! (NÃO): inverte o resultado */
    printf("Reprovado (!)  : %s\n", !aprovado       ? "VERDADEIRO" : "FALSO");

    printf("--------------------------------\n");

    /* Resultado final com mensagem clara */
    if (aprovado)
        printf("Resultado: APROVADO!\n");
    else if (!media_ok && !frequencia_ok)
        printf("Resultado: REPROVADO (media E frequencia insuficientes).\n");
    else if (!media_ok)
        printf("Resultado: REPROVADO (media insuficiente).\n");
    else
        printf("Resultado: REPROVADO (frequencia insuficiente).\n");

    printf("================================\n");

    return 0;
}
