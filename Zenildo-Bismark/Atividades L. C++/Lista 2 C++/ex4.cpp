// Questão 04 — Aprovação escolar
// Solicite a média final de um aluno e informe sua situação: média maior ou igual a 7 — Aprovado;
// média menor que 7 — Reprovado.

#include <iostream>

int main(){
    float media;

    std::cout << "Digite sua media: ";
    std::cin >> media;

    if(media >= 7){
        std::cout << "APROVADO!";
    }else {
        std::cout << "REPROVADO!";
    }

    return 0;
}