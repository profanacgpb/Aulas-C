//Questão 10 — Sistema de cadastro acadêmico
//Solicite nome, idade, matrícula e três notas. Calcule a média e apresente um relatório com todas as informações. Use tipos adequados e organize a saída com printf().

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main () {
    string nome, matricula;
    int idade;
    float nota1, nota2, nota3, media;

    cout << endl << "Digite seu nome: ";
    getline(cin, nome);

    cout << endl << "Digite sua matricula: ";
    getline(cin, matricula);

    cout << endl << "Digite sua idade: ";
    cin >> idade;

    cout << "Digite a Nota 1: ";
    cin >> nota1;

    cout << "Digite a Nota 2: ";
    cin >> nota2;

    cout << "Digite a Nota 3: ";
    cin >> nota3;

    media = (nota1 + nota2 + nota3)/3;

    cout << endl << "-- RELATÓRIO --" << endl;
    cout << "Nome: " << nome << endl;
    cout << "Matricula: " << matricula << endl;
    cout << "Idade: " << idade << endl;
    
    cout << fixed << setprecision(2);
    cout << "Notas: " << nota1 << " , " << nota2 << " e " << nota3 << endl;
    cout << "Média: " << media << endl;

    return 0;
}