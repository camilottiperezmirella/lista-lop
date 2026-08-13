#include<stdio.h>

void main(){
	float salario, reajuste, novo_salario;
	
	printf("Informe o salario:");
	scanf("%f", &salario);
	
	printf("Informe o reajuste");
	scanf("%f", &reajuste);
	
	novo_salario = (salario / 100) * reajuste;
	
	printf("O novo salário será %.2f reais", novo_salario);
	
	getch();
}