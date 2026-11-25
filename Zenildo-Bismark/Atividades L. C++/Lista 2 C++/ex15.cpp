
#include <iostream>
#include <string>

int main() {
    int usuario;
    int senha;
    std::string nome;

    std::cout << "======= SISTEMA DE LOGIN =======\n";

    std::cout << "Digite seu nome: ";
    std::getline(std::cin, nome);

    std::cout << "Digite seu codigo de usuario: ";
    std::cin >> usuario;

    std::cout << "Digite sua senha: ";
    std::cin >> senha;

    if (usuario != 2026) {
        std::cout << nome << ", USUARIO INCORRETO!\n";
    }

    else if (senha != 1234) {
        std::cout << nome << ", SENHA INCORRETA!\n";
    }

    else {
        std::cout << "Bem-vindo(a), " << nome
                  << "! LOGIN REALIZADO COM SUCESSO!\n";
    }

    return 0;
}
