#ifndef STRUCTS_H_INCLUDED
#define STRUCTS_H_INCLUDED
#include <iostream>

using namespace std;

struct Tcliente{
    string nome;
    string cpf;
    int idade;
    int assentoEscolhido;
    double horaFilme;
    int total;
};

struct Tlista{
     Tcliente cliente[50];
     int primeiro;
     int ultimo;
};

struct TCelula{
    TCelula *anterior;
    Tcliente cliente;
    TCelula *proximo;
};

struct TFilaDuplamenteEncadeada{
    TCelula *frente;
    TCelula *tras;
};

struct TNo{
    Tcliente cliente;
    TNo *esquerda;
    TNo *direita;
};

struct TArvore{
    string nomeArvore;
    int contItens;
    TNo *raiz;
};

#endif // STRUCTS_H_INCLUDED
