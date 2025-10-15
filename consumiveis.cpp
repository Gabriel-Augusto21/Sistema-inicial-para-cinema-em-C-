#include <iostream>
#include "bibConsumiveis.h"
using namespace std;

void mostrarConsumiveis(){

    cout << "Estes são os consumíveis disponíveis para a compra em nosso cinema: " << endl;
    cout << "=> Pipoca 200g - R$12,00" << endl;
    cout << "=> Refrigerante 350ml - R$5,00" << endl;
    cout << "=> Água 500ml - R$3,00" << endl;
    cout << "=> Chiclete Trident 8g - R$2,00" << endl;
    cout << "=> Doritos 84g - R$9,00" << endl;
    cout << "=> Chocolate Snickers 45g - R$2,00" << endl;
}

int comprarConsumiveis(){  // Criando a função que irá calcular o preço de consumiveis, usando a quantidade informada pelo usuário e a multiplicando,
                           // por um valor já definido, ao final é retornado o valor total dessa compra.

        int quantidadeRefrigerante;
        int quantidadePipoca;
        int quantidadeAgua;
        int quantidadeChicletes;
        int quantidadeDoritos;
        int quantidadechocolates;

        cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
        cout << "Quantos refrigerantes você deseja comprar? Preço: R$5,00 cada" << endl;
        cin >> quantidadeRefrigerante;
        cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
        cout << "Quantas pipocas você deseja comprar? Preço: R$12,00 cada" << endl;
        cin >> quantidadePipoca;
        cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
        cout << "Quantas águas você deseja comprar? Preço: R$3,00 cada" << endl;
        cin >> quantidadeAgua;
        cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
        cout << "Quantos chicletes você deseja comprar? Preço: R$2,00 cada" << endl;
        cin >> quantidadeChicletes;
        cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
        cout << "Quantos doritos você deseja comprar? Preço: R$9,00 cada" << endl;
        cin >> quantidadeDoritos;
        cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
        cout << "Quantos chocolates você deseja comprar? Preço: R$2,00 cada" << endl;
        cin >> quantidadechocolates;
        int total = (quantidadeRefrigerante * 5) + (quantidadePipoca * 12) + (quantidadeAgua * 3) + (quantidadeChicletes * 2) + (quantidadeDoritos * 9) + (quantidadechocolates * 2);

    return total;
}
