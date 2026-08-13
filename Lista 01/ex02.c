#include <stdio.h>

void main(){
    int idade;
    
    printf("Digite a idade:\n");
    scanf("%d", &idade);
    
    if(idade >= 18){
        printf("Maior de idade\n");
    } else {
        printf("Menor de idade\n");
    }
    
    getch();
}