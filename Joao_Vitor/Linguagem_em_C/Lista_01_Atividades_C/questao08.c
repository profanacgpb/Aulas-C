#include <stdio.h>

int main() {
    int ano_nascimento, idade;

    printf("Digite o ano de nascimento: ");
    scanf("%d", &ano_nascimento);

    idade = 2026 - ano_nascimento;
    printf("Sua Idade aproximada é: %d anos\n", idade);
    return 0;
}
