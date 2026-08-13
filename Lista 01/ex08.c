#include<stdio.h>

void main(){
    float valor, valor_final;
    
    printf("Digite o valor da compra:\n");
    scanf("%f", &valor);
    
    if(valor > 500){
        valor_final = valor * 0.90;
    } else if(valor > 200){
        valor_final = valor * 0.95;
    } else {
        valor_final = valor;
    }
    
    printf("Valor final da compra: %.2f\n", valor_final);
    
    getch();
}