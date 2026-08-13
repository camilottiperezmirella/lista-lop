#include <stdio.h>

int main() {

    char nome[50];
    float preco, novo_preco;

    printf("Digite o nome da mercadoria: ");
    scanf("%s", nome);

    printf("Digite o preco da mercadoria: ");
    scanf("%f", &preco);

    novo_preco = preco * 1.05;   // aumento de 5%

    printf("Mercadoria: %s\n", nome);
    printf("Novo preco: %.2f\n", novo_preco);

    return 0;
}