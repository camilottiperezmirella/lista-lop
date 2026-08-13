#include<stdio.h>

void main(){
    int x;

    while(x != 4){
        printf("Digite um numero (4 para sair): ");
        scanf("%d", &x);
        printf("Quadrado: %d\n", x * x);
    }

    printf("Fim.\n");
}