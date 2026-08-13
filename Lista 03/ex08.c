#include<stdio.h>
#include<conio.h>

int main(){
	float raio, altura, area, volume;
	
	printf("Informe o raio:", raio);
	scanf("%f", &raio);
	
	printf("Informe a altura:", altura);
	scanf("%f", &altura);
	
	area = 2 * 3.14 * raio * (raio + altura);
	
	printf("A sua area é %.2f", area);
	
	getch();
	return 0;
}