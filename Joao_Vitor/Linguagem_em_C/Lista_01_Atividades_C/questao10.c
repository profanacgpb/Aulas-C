#include <stdio.h>

int main() {
  char nome[100];
  char matricula[32];
  int idade;
  float n1, n2, n3, media;

  printf("Digite seu nome: ");
  scanf(" %99[^\n]", nome);
  printf("Digite sua idade: ");
  scanf("%d", &idade);
  printf("Digite sua matricula: ");
  scanf(" %31s", matricula);
  printf("Digite sua primeira Nota: ");
  scanf("%f", &n1);
  printf("Digite sua segunda nota: ");
  scanf("%f", &n2);
  printf("Digite sua terceira nota: ");
  scanf("%f", &n3);

  media = (n1 + n2 + n3) / 3;

  printf("Nome: %s\n", nome);
  printf("Idade: %d anos\n", idade);
  printf("Matricula: %s\n", matricula);
  printf("Notas: %.2f | %.2f | %.2f\n", n1, n2, n3);
  printf("Media: %.2f\n", media);
  return 0;
}
