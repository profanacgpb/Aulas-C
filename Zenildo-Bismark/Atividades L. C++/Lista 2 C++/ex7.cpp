// Questão 07 — Calculadora simples
// Solicite dois números e uma operação matemática: soma (+), subtração (-), multiplicação (*) ou
// divisão (/). Use condicionais para identificar a operação e impedir divisão por zero.

#include <iostream>

int main (){
    float n1;
    float n2;
    int op;

    std::cout << "---------------CALCULADORA---------------" << std::endl;
    std::cout << "Digite a opcao desejada!" << std::endl;
    std::cout << "Digite [1] para realizar a operacao SOMA" << std::endl;
    std::cout << "Digite [2] para realizar a operacao SUBTRACAO" << std::endl;
    std::cout << "Digite [3] para realizar a operacao MULTIPLICACAO" << std::endl;
    std::cout << "Digite [4] para realizar a operacao DIVISAO" << std::endl;

    std::cout << "Digite a opcao desejada: ";
    std::cin >> op;

    std::cout << "Digite o primeiro nuemro: ";
    std::cin >> n1;

    std::cout << "Digite o segundo numero: ";
    std::cin >> n2;

    if(op == 1){
        std::cout << "A soma de " << n1 << " + " << n2 << " = " << n1 + n2;
    } else if (op == 2){
        std::cout << "A subtracao de " << n1 << " - " << n2 << " = " << n1 - n2;
    } else if (op == 3){
        std::cout << "A multiplicacao de " << n1 << " * " << n2 << " = " << n1 * n2;
    } else {
        if(n2 != 0){
            std::cout << "A divisao de " << n1 << " : " << n2 << " = " << n1 / n2;
        } else {
            std::cout << "ERRO: não é possivel dividir por zero!";
        }
    }

    return 0;
}