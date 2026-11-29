//Questão 06 — Soma de dois números
//Solicite dois números inteiros e apresente a soma entre eles. Exemplo: 10 + 5 = 15.

#include <iostream>
using namespace std;

int main () {
    int num1, num2, soma;

    cout << endl << "Digite o primeiro número inteiro: ";
    cin >> num1;

    cout << "Digite o segundo número inteiro: ";
    cin >> num2;

    soma = num1 + num2;

    cout << num1 << " + " << num2 << " = " << soma << endl;

    return 0;
}