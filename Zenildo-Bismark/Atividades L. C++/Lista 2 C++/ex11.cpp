// Questão 11 — Sistema de aprovação acadêmica
// Solicite três notas e calcule a média aritmética. Média ≥ 7: Aprovado; média ≥ 5 e &lt; 7:
// Recuperação; média &lt; 5: Reprovado. Valide notas de 0 a 10.

#include <iostream>
#include <iomanip>

int main(){
    char nome[50];
    float n1;
    float n2;
    float n3;
    float media;

    std::cout << "-----SISTEMA DE NOTAS-----\n";

    std::cout << "Digite seu nome: ";
    std::cin >> nome;

    std::cout << "Digite sua primeira nota: ";
    std::cin >> n1;

    std::cout << "Digite sua segunda nota: ";
    std::cin >> n2;

    std::cout << "Digite sua terceira nota: ";
    std::cin >> n3;

    media = (n1 + n2 + n3) / 3;

    if(n1 < 0 || n2 > 10 ||
       n2 < 0 || n2 > 10 ||
       n3 < 0 || n3 > 10) {
        std::cout << "NOTA INVALIDA!";
    } 
    
    else {
        media = (n1 + n2 + n3) / 3;

        if(media >= 7){
            std::cout << nome << " Sua media e: " << std::fixed << std::setprecision(2) << media << " STATUS: APROVADO";
        }

        else if (media >= 5){
            std::cout << nome << " Sua media e: " << std::fixed << std::setprecision(2) << media << "STATUS: RECUPERACAO";
        }

        else {
            std::cout << nome << " Sua media e: " << std::fixed << std::setprecision(2) << media << "STATUS: REPROVADO";
        }
    }
}