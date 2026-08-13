#include<stdio.h>

void main(){
	int caminhoes, alqueires;
	float producaoTotal, capacidadePorViagem, viagens;
	
	printf("Informe quatidade de caminhoes:");
	scanf("%f", &caminhoes);
	
	printf("Informe a quantiade de alqueires");
	scanf("%f", &alqueires);
	
	producaoTotal = alqueires*250
	capacidadePorViagem = caminhoes*18;
	
	viagens = producaoTotal / capacidadePorViagem;
	
	printf("A quantidade de viagens é %.2f", viagens);
	
	getch();
}

