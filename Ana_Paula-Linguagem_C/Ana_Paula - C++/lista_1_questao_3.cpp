//Questão 03 — Declarando variáveis
//Declare uma variável para a inicial do nome, uma int para a idade e uma float para uma nota. Exiba os valores com os especificadores de formato adequados.


#include <iostream>
#include <string>
using namespace std;

int main() {
    string nome;
    int idade;
    float nota;

    cout << "Digite seu nome: " << endl;
    getline(cin, nome);

    cout << "Digite sua idade: " << endl;
    cin >> idade;
    
    cout << "Digite sua nota: " << endl;
    cin >> nota;

    cout << "A inicial so seu nome é: " << nome[0] << endl;
    cout << "Sua idade é: " << idade << endl;
    cout << "Sua nota é: " << nota << endl;

    return 0;
}