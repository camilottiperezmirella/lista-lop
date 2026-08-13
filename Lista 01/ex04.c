#include<stdio.h>

void main(){
    int numero1, numero2;
    
    printf("Digite o primeiro numero:\n");
    scanf("%d", &numero1);
    
    printf("Digite o segundo numero:\n");
    scanf("%d", &numero2);
    
    if(numero1 > numero2){
        printf("O maior numero é: %d\n", numero1);
    } else if(numero2 > numero1){
        printf("O maior numero é: %d\n", numero2);
    } else {
        printf("Numeros iguais\n");
    }
    
    getch();
}