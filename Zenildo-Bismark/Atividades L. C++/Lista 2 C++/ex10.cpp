// Questão 10 — Verificação de senha
// Solicite uma senha numérica. A senha correta é 1234. Exiba “Acesso permitido” ou “Acesso
// negado”.

#include <iostream>

int main(){
    char nome[100];
    int senha;

    std::cout << "-------LOGIN-------\n";

    std::cout << "Digite seu nome: ";
    std::cin >> nome;

    std::cout << "Digite sua senha: ";
    std::cin >> senha;

    if(senha == 1234){
        std::cout << nome << " Acesso Permitido!";
    } else {
        std::cout << nome << " Acesso Negado!";
    }

    return 0;

}