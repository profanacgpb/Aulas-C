// Questão 06 — Classificação de notas
// Solicite a nota final de um aluno, entre 0 e 10, e classifique conforme a tabela. Notas fora de 0 a
// 10 são inválidas.
// Nota Situação
// 9 a 10 Excelente
// 7 a menos de 9 Bom
// 5 a menos de 7 Recuperação
// Abaixo de 5 Reprovado

#include <iostream>

int main (){
    float nota;

    std::cout << "Digite sua nota: ";
    std::cin >> nota;

    if(nota < 0 or nota > 10){
        std::cout << "Sua nota: " << nota << "nao cumpre os requisitos do sistema!";
    } else if (nota >= 9){
        std::cout << "Sua nota: " << nota << "e considerada EXCELENTE!";
    } else if (nota >= 7){
        std::cout << "Sua nota: " << nota << "e considerada BOM!";
    } else if (nota >= 5){
        std::cout << "Sua nota: " << nota << "e considerada RECUPERACAO!";
    } else {
        std::cout << "REPROVADO";
    }

    return 0;
}