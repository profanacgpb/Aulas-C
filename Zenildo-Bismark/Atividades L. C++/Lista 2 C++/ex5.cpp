// Questão 05 — Comparação de números
// Solicite dois números inteiros e informe qual é o maior. Caso sejam iguais, apresente uma
// mensagem indicando a igualdade.

#include <iostream>

int main (){
    int n1;
    int n2;
    int maior;

    std::cout << "Digite um numero inteiro: ";
    std::cin >> n1;

    std::cout << "Digite um numero inteiro: ";
    std::cin >> n2;

    if(n1 == n2){
        std::cout << "Os numeros sao iguais!";
    } else {
        if(n1 > n2){
            maior = n1;
            std::cout << "O maior numero e: " << maior;
        } else {
            maior = n2;
            std::cout << "O maior numero e: " << maior;
        }
    }

    return 0;

}

