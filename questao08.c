/*
 * Questão 8 – Conversor de Temperatura
 *
 * Descrição: Converte uma temperatura de Celsius para Fahrenheit
 * usando a fórmula: F = (9 * C) / 5 + 32
 */

#include <stdio.h>

int main() {

    float celsius;     /* Temperatura em Celsius (entrada)    */
    float fahrenheit;  /* Temperatura em Fahrenheit (saída)   */

    /* Leitura da temperatura em Celsius */
    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &celsius);

    /* Conversão usando a fórmula F = (9 * C) / 5 + 32
       Usamos 9.0 e 5.0 para garantir divisão real (float),
       evitando truncamento inteiro                          */
    fahrenheit = (9.0 * celsius) / 5.0 + 32.0;

    /* Exibição do resultado */
    printf("\n===== Conversao de Temperatura =====\n");
    printf("Celsius   : %.2f °C\n", celsius);
    printf("Fahrenheit: %.2f °F\n", fahrenheit);
    printf("=====================================\n");

    return 0;
}
