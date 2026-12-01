//Questão 07 — Calculadora de média
//Solicite três notas de um estudante, calcule a média aritmética e apresente o resultado com duas casas decimais.

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    float nota1, nota2, nota3, media;

    cout << "Digite a primeira nota: " << endl;
    cin >> nota1;

    cout << "Digite a segunda nota: " << endl;
    cin >> nota2;

    cout << "Digite a terceira nota: " << endl;
    cin >> nota3;

    media = (nota1 + nota2 + nota3)/3;

    cout << fixed << setprecision(2);
    cout << "Média: " << media << endl;
    return 0;
}