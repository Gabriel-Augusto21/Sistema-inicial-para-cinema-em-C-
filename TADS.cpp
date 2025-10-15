#include "structs.h"
#include "TADS.h"
#include <iostream>
#include <cstdlib>
#include "bibConsumiveis.h"
#include "arvore.h"

using namespace std;

void CriarLista(Tlista &listaClientes){
    listaClientes.primeiro = 0;
    listaClientes.ultimo = listaClientes.primeiro;
}

bool VerificarVazia(Tlista Lista){
    return Lista.primeiro == Lista.ultimo;
}

void InserirNaLista(Tlista &listaClientes, Tcliente cliente){
        listaClientes.cliente[listaClientes.ultimo] = cliente;
        listaClientes.ultimo ++;
}

void MostrarLista(Tlista lista){
    if(VerificarVazia(lista)){
        cout << "Lista Vazia" << endl;
    }
    else{
        for (int i = lista.primeiro; i < lista.ultimo; i++){
            cout << "==================================" << endl;
            cout << "  Cliente: " << lista.cliente[i].nome << endl;
            cout << "  Assento: " << lista.cliente[i].assentoEscolhido << endl;
            cout << "  Hora: " << lista.cliente[i].horaFilme << endl;
            cout << "  Total: " << lista.cliente[i].total << endl;
        }
    }
}

void CriarFila(TFilaDuplamenteEncadeada &filaClientes){
     filaClientes.frente = new TCelula;
     filaClientes.tras = filaClientes.frente;
     filaClientes.frente->anterior = NULL;
     filaClientes.tras->proximo = NULL;
}

bool filaVazia(TFilaDuplamenteEncadeada filaClientes){
     return filaClientes.frente == filaClientes.tras;
}

void inserirFila(TFilaDuplamenteEncadeada &filaClientes, Tcliente x){
    filaClientes.tras->proximo = new TCelula;
    filaClientes.tras->proximo->anterior = filaClientes.tras;
    filaClientes.tras = filaClientes.tras->proximo;
    filaClientes.tras->cliente = x;
    filaClientes.tras->proximo = NULL;
}

int calcularPrecoIngresso(int idade){   // Criando a função que irá calcular o preço do ingresso com base na idade informada nos procedimentos
                                        // relacionados a sala de cinema, ao final é retornado o valor do preço do ingresso.

    int precoIngresso;
    if (idade<=18){
        precoIngresso=12;
    }
    else{
        precoIngresso=20;
    }

return precoIngresso;

}
int const MAX_TAM = 50;
string sala1[MAX_TAM];
string sala2[MAX_TAM];
void cadastrarCliente(Tlista &listaClientes, TArvore &arvoreClientes, TFilaDuplamenteEncadeada &fila){

    cout << "====================================" << endl;
    cout << "Nome: ";
    cin >> listaClientes.cliente[listaClientes.ultimo].nome;
    cout << "CPF: ";
    cin >> listaClientes.cliente[listaClientes.ultimo].cpf;
    cout << "Idade: ";
    cin >> listaClientes.cliente[listaClientes.ultimo].idade;
    int precoIngresso = calcularPrecoIngresso(listaClientes.cliente[listaClientes.ultimo].idade);
    cout << "Qual a hora da compra?" << endl;
    cin >> listaClientes.cliente[listaClientes.ultimo].horaFilme;

    int resposta;
    cout << "Qual filme deseja assistir?(1/2)" << endl;
    cin >> resposta;
    if (resposta == 1){

    cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
    cout << "Assentos da sala 1 e sua situação (assentos sem situação estão disponíveis): " << endl;

    for (int l = 0; l < MAX_TAM; l++) {
        cout << "Assento [" << l << "]: " << sala1[l] << endl;
    }

    int i;
    cout << "Escolha um dos assentos disponíveis: ";
    cin >> i;

    if (sala1[i] == ""){
        sala1[i] = "Ocupado!";
        listaClientes.cliente[listaClientes.ultimo].assentoEscolhido = i;
        cout << "Assento escolhido: " << i << endl;
        cout << "Preço do Ingresso: " << precoIngresso << " Reais" << endl;
    }
    else{
        cout << "Assento indisponível. Escolha outro assento." << endl;
    }
    }
    else if (resposta == 2){

    cout << "---------------------------------------------------------------------------------------------------------------------" << endl;
    cout << "Assentos da sala 2 e sua situação (assentos sem situação estão disponíveis): " << endl;

    for (int l = 0; l < MAX_TAM; l++) {
        cout << "Assento [" << l << "]: " << sala2[l] << endl;
    }

    int p;
    cout << "Escolha um dos assentos disponíveis: ";
    cin >> p;

    if (sala2[p] == ""){
        sala2[p] = "Ocupado!";
        listaClientes.cliente[listaClientes.ultimo].assentoEscolhido = p;
        cout << "Assento escolhido: " << p << endl;
        cout << "Preço do Ingresso: " << precoIngresso << " Reais" << endl;
    }
    else{
        cout << "Assento indisponível. Escolha outro assento." << endl;
        }
      }

    int resultado;
    resultado = comprarConsumiveis();
    listaClientes.cliente[listaClientes.ultimo].total = resultado + precoIngresso;
    cout << "O total de sua compra é: " <<listaClientes.cliente[listaClientes.ultimo].total << endl;
    inserirNaArvore(arvoreClientes, arvoreClientes.raiz, listaClientes.cliente[listaClientes.ultimo]);
    inserirFila(fila,listaClientes.cliente[listaClientes.ultimo]);
    listaClientes.ultimo++;
}
// A cada chamada dessa função no menu, um novo cliente é cadastrado e seus dados são inseridos em uma lista linear, a fim de armazenar os dados desses clientes,
// em seguida é chamada a função que soma os valores de produtos que o cliente quer comprar e adiciona o preço do ingresso de acordo com sua idade, e retorna esse total.
// Após isso os dados da lista são copiados para uma fila duplamente encadeada, afim de simbolizar a fila de espera para entrar na sessão.
// Em seguida os dados vão para uma árvore binária afim de conseguirmos somar os valores totais de compra dos clientes  com base na hora em que ele fez a compra,
// isso é importante pois é possível saber se o cinema tem maior fluxo de venda durante o dia ou durante a noite, e assim organizar o horário de trabalho de seus funcionários.


void mostrarFila(TFilaDuplamenteEncadeada filaClientes) {
    TCelula *celAux = filaClientes.frente->proximo;
    if (filaVazia(filaClientes)) {
        cout << "Fila Vazia" << endl;
        return;
    } else {
        while (celAux != NULL) {
            cout << "=======================" << endl;
            cout << "Cliente: " << celAux->cliente.nome << endl;
            cout << "Total :" << celAux->cliente.total << endl;
            celAux = celAux->proximo;
        }
    }
}

