// Questão 01 — Número positivo ou negativo
// Desenvolva um programa que solicite um número inteiro e informe se ele é positivo, negativo ou
// igual a zero.

#include <iostream>

int main(){
    int numero;

    std::cout << "Digite um numero: ";
    std::cin >> numero;

    if(numero == 0){
        std::cout << "O numero e 0";
    }

    else{
        if(numero > 0){
            std::cout << "O numero e positivo!";
        }
        else{
            std::cout <<"O numero e negativo";
        }
    }

    return 0;
}