#include<stdio.h>

void main(){
    int ano_nascimento, ano_atual, idade;
    
    printf("Digite o ano de nascimento:\n");
    scanf("%d", &ano_nascimento);
    
    printf("Digite o ano atual:\n");
    scanf("%d", &ano_atual);
    
    idade = ano_atual - ano_nascimento;
    
    if(idade >= 16){
        printf("Pode votar\n");
    } else {
        printf("Nao pode votar\n");
    }
    
    getch();
}