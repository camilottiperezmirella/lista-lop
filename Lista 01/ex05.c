#include<stdio.h>

void main(){
    float salario, novo_salario;
    
    printf("Digite o salario:\n");
    scanf("%f", &salario);
    
    if(salario <= 1800){
        novo_salario = salario * 1.15;
    } else {
        novo_salario = salario * 1.10;
    }
    
    printf("Novo salario: %.2f\n", novo_salario);
    
    getch();
}