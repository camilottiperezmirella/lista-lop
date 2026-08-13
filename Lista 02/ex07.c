#include<stdio.h>

void main(){
    int x;

    while(x != 4){
        printf("Digite um numero (4 para sair): ");
        scanf("%d", &x);
    }

    printf("Fim.\n");
}