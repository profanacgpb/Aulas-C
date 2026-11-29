//Questão 09 — Calculadora de salário
//Solicite o salário de um funcionário e o valor de um bônus. Calcule e apresente o salário total.

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    float salario, bonus;

    cout << "Digite o salário: ";
    cin >> salario;

    cout << "Digite o bônus: ";
    cin >> bonus;

    cout << fixed << setprecision(2);
    cout << "Salário final: " << salario+bonus << " reais." << endl; 

    return 0;
}