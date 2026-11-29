//Questão 08 — Calculadora de idade
//Solicite o ano de nascimento e calcule a idade aproximada considerando o ano de 2026.

#include <iostream>
using namespace std;

int main () {
    int ano, idade;

    cout << "Digite o ano do seu nascimento: ";
    cin >> ano;

    idade = 2026 - ano;

    cout << "Sua idade, em relação a 2026, é: " << idade << endl;

    return 0;
}