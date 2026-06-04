/*
 * Questão 12 – Calculadora Simples com Switch
 *
 * Descrição: Lê dois números e um operador (+, -, *, /)
 * e realiza a operação escolhida usando switch/case.
 */

#include <stdio.h>

int main() {

    float a, b;     /* Os dois operandos         */
    char  op;       /* O operador matemático      */

    /* Leitura dos dados */
    printf("Digite o primeiro numero : ");
    scanf("%f", &a);

    printf("Digite o segundo numero  : ");
    scanf("%f", &b);

    printf("Digite a operacao (+,-,*,/): ");
    scanf(" %c", &op);  /* Espaço antes de %c descarta o '\n' anterior */

    printf("\n===== Calculadora =====\n");

    /* switch avalia o valor do caractere 'op'
       cada case trata um operador diferente   */
    switch (op) {
        case '+':
            printf("%.2f + %.2f = %.2f\n", a, b, a + b);
            break; /* Encerra o case, evita "fall-through" */

        case '-':
            printf("%.2f - %.2f = %.2f\n", a, b, a - b);
            break;

        case '*':
            printf("%.2f * %.2f = %.2f\n", a, b, a * b);
            break;

        case '/':
            /* Proteção contra divisão por zero */
            if (b != 0)
                printf("%.2f / %.2f = %.2f\n", a, b, a / b);
            else
                printf("Erro: divisao por zero!\n");
            break;

        default:
            /* Operador inválido — não corresponde a nenhum case */
            printf("Operador invalido! Use: + - * /\n");
    }

    printf("=======================\n");

    return 0;
}
