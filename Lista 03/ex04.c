#include<stdio.h>

void main(){
	char nome[100];
	float vitorias, empates, pontos;
	
	printf("Digite o nome de um time de futebol:", nome);
	scanf("%[^\n]", &nome);
	
	printf("Digite o número de vitorias:", vitorias);
	scanf("%f", &vitorias);
	
	printf("Digite no número de empates:", empates);
	scanf("%f", &empates);
	
	pontos = (vitorias*3)+ (empates*1);
	
	printf("A quantidade de pontos do time %s é %.2f", nome, pontos);
	
	getch();
}