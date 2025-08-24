// Questão 2: Calculo de fatorial N;

#include <stdio.h> 

int main (){
    int n, i;
    int fatorial = 1;

    printf ("Digite um numero inteiro:\n");
    scanf("%d", &n);

    if (n<=0){
        printf("Fatorial não existe para 0 ou negativos.\n");
        
    } else {
        for (i = 1; i <= n; i++){
            fatorial *= i; // fatorial = fatorial * i
        }
        
    }

    printf ("Fatorial de %d = %d\n", n, fatorial);
    
    return 0;
}