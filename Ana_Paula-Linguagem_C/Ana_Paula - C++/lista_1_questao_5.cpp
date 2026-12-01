//Questão 05 — Cadastro de estudante
//Solicite idade, inicial do nome e nota de uma avaliação. Receber os dados e para exibi-los.

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int idade;
    string nome;
    float nota;

    cout << "Digite a inicial do seu nome: " << endl;
    getline(cin, nome);

    cout << "Digite sua idade: " << endl;
    cin >> idade;
    
    cout << "Digite sua nota: " << endl;
    cin >> nota;

    cout << "Inicial do nome: " << nome[0] << endl;
    cout << "Idade: " << idade << endl;

    cout << fixed << setprecision(2);
    cout << "Nota: " << nota << endl;

    return 0;
}