// Questão 08 — Desconto em compras
// Solicite o valor da compra e apresente o desconto e o valor final. Rejeite valores negativos.
// Valor da compra Desconto
// Abaixo de R$ 100 0%
// R$ 100 a R$ 299,99 5%
// R$ 300 a R$ 499,99 10%
// R$ 500 ou mais 15%

#include <iostream>
#include <iomanip>

int main(){
    float compra;

    std::cout << "Digite o valor da compra: ";
    std::cin >> compra;

    if(compra < 0){
        std::cout << "Valor invalido! MENOR QUE ZERO!";
    } else if(compra < 100) {
        std::cout << "Valor de compra: " << std::fixed << std::setprecision(2) << compra << " o seu desconto e ZERO!";
    } else if(compra < 300){
        std::cout << "Valor de compra: " << std::fixed << std::setprecision(2) << compra << " o seu desconto e de 5%. Valor final: " << compra - (compra * 0.05); 
    } else if(compra < 500){
        std::cout << "Valor de compra: " << std::fixed << std::setprecision(2) << compra << " o seu desconto e de 10%. Valor final: " << compra - (compra * 0.10);
    } else {
        std::cout << "Valor de compra: " << std::fixed << std::setprecision(2) << compra << " o seu desconto e de 15%. Valor final: " << compra - (compra * 0.15);
    }

    return 0;
}