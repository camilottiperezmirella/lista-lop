#include<stdio.h>

void main(){
    int n;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    for(int i = 0; i <= n; i += 2){
        printf("%d\n", i);
    }
}