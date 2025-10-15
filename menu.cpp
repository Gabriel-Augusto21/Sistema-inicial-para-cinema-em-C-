#include <iostream>
#include "bibMenu.h"
#include "bibFilmes.h"
#include "bibConsumiveis.h"
#include "structs.h"
#include "TADS.h"
#include <stdlib.h>
#include "arvore.h"
using namespace std;

void menu(){ //Implementando o procedimento "menu".

// Criando as estruturas
    int opcao;
    Tlista listaClientes;
    CriarLista(listaClientes);
    TFilaDuplamenteEncadeada fila;
    CriarFila(fila);
    TArvore arvore1;
    criarArvoreBinVazia(arvore1, "Arvore");

// Iniciando o primeiro item
    Tcliente aux;
    aux.nome = "Gabriel";
    aux.cpf = "137748";
    aux.idade = 20;
    aux.total = 0;
    aux.horaFilme = 17;
    inserirNaArvore(arvore1,arvore1.raiz,aux);
    InserirNaLista(listaClientes,aux);
    inserirFila(fila,aux);


    cout << "Bem-vindo ao Bambuí Movie, o melhor cinema da região!" << endl;
    do{
        cout << endl << "---------------------------------------------------------------------------------------------------------------------" << endl;
        cout << "Selecione a opção desejada: " << endl;
        cout << "1 - Ver filmes em cartaz" << endl;
        cout << "2 - Comprar ingresso" << endl;
        cout << "3 - Ver consumíveis a venda" << endl;
        cout << "4 - Mostrar Clientes" << endl;
        cout << "5 - Relatório de vendas por período (antes ou depois das 17 horas)" << endl;
        cout << "6 - Fila de clientes " << endl;
        cout << "7 - Mostrar Horas de venda na árvore" << endl;
        cout << "0 - Finalizar programa" << endl;
        cout << endl << "---------------------------------------------------------------------------------------------------------------------" << endl;
        cin >> opcao;

        if(opcao == 1){
            cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
            mostrarFilmes();
        }
        else if(opcao == 2){
            cadastrarCliente(listaClientes,arvore1,fila);
        }
        else if(opcao == 3){
            cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
            mostrarConsumiveis();
        }
        else if(opcao == 4){
            MostrarLista(listaClientes);
        }
        else if(opcao == 5){
             int numP;
             cout << "Digite um horário para pesquisar: ";
             cin >> numP;
             TNo *no = NULL;
             pesquisarNaArvore(arvore1, numP, arvore1.raiz, no);
             int totalSoma = somarNos(no);
             cout << "A soma é: " << totalSoma << " reais" << endl;

// Chamammos a pesquisar na árvore o nó associado ao horário 'numP' e, se encontrado,
// a soma dos valores é feita com os nós abaixo desse nó usando recursivamente a somarNos.
// O resultado representa a soma total dos valores do nó e seus descendentes.

        }
        else if (opcao == 6){
            cout << "Fila de clientes: " << endl;
            mostrarFila(fila);
        }
        else if (opcao == 7){
            cout << "árvore de clientes: " << endl;
            mostrarArvore(arvore1.raiz);
        }
    }
    while(opcao > 0); // O programa vai se repetir enquanto os usuários selecionarem a opção para sala 1 ou sala, caso outro número seja
                                     // informado, o programa é finalizado com uma mensagem de agradecimento.

    cout << "Programa finalizado com sucesso! Obrigado pela preferência e volte sempre!" << endl;
}

