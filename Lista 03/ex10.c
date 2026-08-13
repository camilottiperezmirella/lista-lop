#include <stdio.h>

int main() {

    char cidade[50];
    int total_eleitores;
    int votos_apurados;
    float porcentagem;

    printf("Digite o nome da cidade: ");
    scanf("%s", cidade);

    printf("Digite o numero total de eleitores: ");
    scanf("%d", &total_eleitores);

    printf("Digite o numero de votos apurados: ");
    scanf("%d", &votos_apurados);

    porcentagem = (votos_apurados * 100.0) / total_eleitores;

    printf("Cidade: %s\n", cidade);
    printf("Porcentagem de participacao: %.2f%%\n", porcentagem);

    return 0;
}