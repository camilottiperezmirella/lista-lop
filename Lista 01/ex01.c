#include<stdio.h>
void main(){
	int numero;
	
	printf("Digite um numero inteiro:\n");
	scanf("%d", &numero);
	
	if(numero>0){
		printf("Numero positivo\n");
	}else{
		printf("Numero negativo\n");
	}
	
	getch();
}
