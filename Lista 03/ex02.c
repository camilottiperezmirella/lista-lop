	#include<stdio.h>

void main(){
	float velocidade, distancia, tempo;
	
	printf("Informe a velocidade:");
	scanf("%f", &velocidade);
	
	printf("Informe a distancia:");
	scanf("%f", &distancia);
	
	tempo = distancia/velocidade;
	
	printf("A viagem irá durar %.2f horas", tempo);
	
	getch();
}