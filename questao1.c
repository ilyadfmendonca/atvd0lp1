// Questão 1: Ler um número inteiro positivo N e imprimir todos os números inteiros de 1 até N.

#include <stdio.h>

int main() {
    int a, i;
    printf("Digite um número inteiro positivo: ");
    scanf("%d", &a);

    if (a<=0) {
        printf("Numero invalido.\n");
        return 1;
    }
    for (i=1; i<=a; i++) {
        printf("%d\n", i);
    }

    return 0;

}