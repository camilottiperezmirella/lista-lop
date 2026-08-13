#include<stdio.h>

void main(){
    int n, fatorial = 1;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){
        fatorial *= i;
    }

    printf("Fatorial = %d\n", fatorial);
}