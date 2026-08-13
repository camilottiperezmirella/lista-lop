#include<stdio.h>

void main(){
	float numero;
	
	printf("Digite um número inteiro diferente de 0:");
	scanf("%f", &numero);
	
	printf("O numero é %f", numero+1);
	printf("O numero é %f", numero-1);
	
	getch();
}