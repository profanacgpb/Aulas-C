//Questão 04 — Trabalhando com números decimais
//Declare duas variáveis, uma float e outra double, atribua valores decimais e exiba ambos com duas casas decimais.

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    float num1;
    double num2;

    cout << "Digite um número decimal: " << endl;
    cin >> num1;

    cout << "Digite outro número decimal: " << endl;
    cin >> num2;

    cout << fixed << setprecision(2);
    cout << "Números: " << num1 << " e " << num2 << endl;

    return 0;
}