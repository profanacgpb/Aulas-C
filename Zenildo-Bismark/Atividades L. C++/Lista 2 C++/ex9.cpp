// Questão 09 — Classificação por idade
// Solicite a idade e classifique: 0 a 12 — Criança; 13 a 17 — Adolescente; 18 a 59 — Adulto; 60 ou
// mais — Idoso. Idades negativas são inválidas.

#include <iostream>

int main(){
    int idade;
    char nome[100];

    std::cout << "Digite seu nome: ";
    std::cin >> nome;

    std::cout << nome << "Digite sua idade: ";
    std::cin >> idade;

    std::cout << "---------CLASSIFICACAO---------\n";

    if(idade < 0){
        std::cout << "Idade INVALIDA!";
    } else if (idade <= 12){
        std::cout << nome << ", voce e considerado CRIANCA!";
    } else if (idade <= 17){
        std::cout << nome << ", voce e considerado ADOLESCENTE!";
    } else if (idade <= 59){
        std::cout << nome << ", voce e considerado ADULTO!";
    } else {
        std::cout << nome << ", voce e considerado IDOSO!";
    }

    return 0;
}