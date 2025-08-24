// Questão 4: Conversão de Temperatura

#include <stdio.h>

int main(){
    int opcao;
    float temp, convertido;

    printf ("Conversor de Temperatura! *-*\n");
    printf("Opção 1 - Celcius para Fahrenheit\n");
    printf("Opção 2 - Fahrenheit para Celcius\n");
    printf("ESCOLHA UMA OPÇÃO (1 OU 2): ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        printf("Digite a temperatura em Celcius: ");
        scanf("%f", &temp);
        convertido = (temp * 9.0 / 5.0) + 32.0;
        printf("%.2f Celcius = %.2f Fahrenheit\n", temp, convertido);

    } else if (opcao == 2) {
        printf ("Digite a temperatura em Fahrenheit: ");
        scanf ("%f", &temp);
        convertido = (temp - 32.0) * 5.0 / 9.0;
        printf ("%2.f Fahrenheit = %2.f Celcius\n", temp, convertido);
    }

    return 0;
}