// Questão 02 — Maioridade
// Solicite a idade de uma pessoa e informe se ela é maior ou menor de idade. Considere 18 anos
// como maioridade.

#include <iostream>

int main(){
    int idade;

    std::cout << "Digite sua idade: ";
    std::cin >> idade;

    if(idade >= 18){
        std::cout << "Voce e MAIOR DE IDADE!";
    }
    else{
        std::cout << "Voce e MENOR DE IDADE!";
    }

    return 0;
}

