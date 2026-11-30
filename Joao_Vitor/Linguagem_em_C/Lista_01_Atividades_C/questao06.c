#include <stdio.h>

int main() {
    int a, b;
    int resultado;
    printf("Digite um numero inteiro: ");
    scanf("%d", &a);
    printf("Digite outro numero inteiro: ");
    scanf("%d", &b);
    resultado = a+b;
    printf("%d + %d = %d\n", a, b, resultado);
    return 0;
}
