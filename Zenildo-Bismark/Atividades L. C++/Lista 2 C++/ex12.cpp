// Questão 12 — Verificador de ano bissexto
// Solicite um ano e determine se é bissexto: divisível por 400 ou divisível por 4, mas não por 100.

#include <iostream>

int main (){
    int ano;

    std::cout << "----------ANO BISSEXTO----------";
    
    std::cout << "Digite um ano: ";
    std::cin >> ano;

    if((ano % 400 == 0 || ano % 4 == 0) & !(ano % 100 == 0)){
        std::cout << "O ano e BISSEXTO!";
    }

    else {
        std::cout << "O ano nao e BISSEXTO!";
    }
}