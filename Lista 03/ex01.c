#include<stdio.h>

void main(){
	float a, b, c, res;
	printf("Informe o valor de A:");
	scanf("%f", &a);
	
	printf("Informe o valor de B:");
	scanf("%f", &b);
	
	printf("Informe o valor de C:");
	scanf("%f", &c);
	
	res = (a+b)/c;
	
	getch();
	
	printf("(%.2f+%.2f)/%.2f => %f", res);
}