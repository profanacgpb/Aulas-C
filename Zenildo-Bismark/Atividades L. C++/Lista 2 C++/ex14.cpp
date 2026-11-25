// Questão 14 — Validação de triângulos
// Solicite três lados. Verifique se todos são positivos e se a soma de quaisquer dois é maior que o
// terceiro. Classifique: Equilátero (três iguais), Isósceles (dois iguais) ou Escaleno (três diferentes).

#
#include <iostream>

int main() {
    float lado1, lado2, lado3;

    std::cout << "-----VALIDACAO DE TRIANGULOS-----\n";

    std::cout << "Digite o valor do lado 1: ";
    std::cin >> lado1;

    std::cout << "Digite o valor do lado 2: ";
    std::cin >> lado2;

    std::cout << "Digite o valor do lado 3: ";
    std::cin >> lado3;

    if (lado1 <= 0 || lado2 <= 0 || lado3 <= 0) {
        std::cout << "Triangulo INVALIDO: Todos os lados devem ser POSITIVOS!";
    }

    else if (lado1 + lado2 <= lado3 ||
             lado1 + lado3 <= lado2 ||
             lado2 + lado3 <= lado1) {
        std::cout << "Triangulo INVALIDO: Os lados nao formam um triangulo!";
    }

    else if (lado1 == lado2 && lado2 == lado3) {
        std::cout << "Triangulo EQUILATERO!";
    }

    else if (lado1 == lado2 || lado1 == lado3 || lado2 == lado3) {
        std::cout << "Triangulo ISOSCELES!";
    }

    else {
        std::cout << "Triangulo ESCALENO!";
    }

    return 0;
}
