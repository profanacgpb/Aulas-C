// Questão 13 — Sistema de empréstimo bancário
// Solicite salário mensal e valor da parcela. Aprove somente se a parcela representar no máximo
// 30% do salário. Rejeite valores não positivos.

#include <iostream>

int main(){
    char nome[50];
    float salario, parcela;

    std::cout << "----SISTEMA DE EMPRESTIMO----\n";

    std::cout << "Digite seu nome: ";
    std::cin >> nome;

    std::cout << "Digite seu salario: ";
    std::cin >> salario;

    std::cout << "Digite a parcela desejada: ";
    std::cin >> parcela;

    if(salario <= 0 || parcela <= 0){
        std::cout << "Valor INVALIDO!";
    }
    else {
        if(parcela <= (0.30 * salario)){
            std::cout << "Parabens, " << nome << " Seu emprestimo foi APROVADO!";
        }

        else {
            std::cout << "Que pena, " << nome << " Seu emprestimo foi NEGADO!";
        }

    }

}