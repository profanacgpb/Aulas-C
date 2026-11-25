// Questão 03 — Número par ou ímpar
// Solicite um número inteiro e determine se ele é par ou ímpar. Dica: utilize o operador % para
// verificar o resto da divisão.

#include <iostream>

int main(){
    int numero;

    std::cout << "Digite um numero: ";
    std::cin >> numero;

    if(numero % 2 == 0){
        std::cout << "O numero: " << numero << " E PAR!";
    } else {
        std::cout << "O numero: " << numero << " E IMPAR!";
    }

    return 0;

}