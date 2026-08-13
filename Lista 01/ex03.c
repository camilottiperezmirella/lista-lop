#include<stdio.h>

void main(){
    float nota;
    
    printf("Digite a nota do aluno:\n");
    scanf("%f", &nota);

    if(nota >= 7){
        printf("Aprovado\n");
    } else {
        printf("Reprovado\n");
    }
    
    getch();
}