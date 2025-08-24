// Questão 3: Soma de Números em um Array

#include <stdio.h>

int main(){
    int array[5];
    int soma = 0;
    int i;

    printf("Digite 5 números inteiros:\n");
    for (i=0; i<5; i++){
        printf("Número %d: ", i+1);
        scanf ("%d", &array[i]);
        soma += array[i];
    }
    printf ("A soma total é: %d\n", soma);
    return 0;
}

