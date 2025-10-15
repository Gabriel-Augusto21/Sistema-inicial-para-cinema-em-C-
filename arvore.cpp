#include "structs.h"
#include "arvore.h"
#include <iostream>

using namespace std;

void criarArvoreBinVazia(TArvore &a, string n){
    a.nomeArvore = n;
    a.contItens = 0;
    a.raiz = NULL;
}

void mostrarArvore(TNo *n){
    if (n != NULL) {
        mostrarArvore(n->esquerda);
        cout << n->cliente.horaFilme << " ";
        mostrarArvore(n->direita);
    }
}

void inserirNaArvore(TArvore &a, TNo *&no, Tcliente i){
    if (no == NULL) {
        no = new TNo;
        no->cliente = i;
        no->esquerda = NULL;
        no->direita = NULL;
        a.contItens++;
    } else {
        if (i.horaFilme < no->cliente.horaFilme){
            inserirNaArvore(a, no->esquerda, i);
        } else if (i.horaFilme > no->cliente.horaFilme){
            inserirNaArvore(a, no->direita, i);
        } else {
            cout << "Cliente com a mesma hora de filme já existe. Ignorando." << endl;
        }
    }
}

void pesquisarNaArvore(TArvore a, int x, TNo *n, TNo *&no){
    if (n == NULL){
       return;
    }
    else{
        if (x < n->cliente.horaFilme){
            pesquisarNaArvore(a, x, n->esquerda, no);
        }
        else{
            if (x > n->cliente.horaFilme){
            pesquisarNaArvore(a, x, n->direita, no);
        }
        else{
            no = n;
        }
    }
  }
}


int somarNos(TNo *n){
    if (n == NULL){
        return 0;
    } else {
        return somarNos(n->esquerda) + n->cliente.total + somarNos(n->direita);
    }
}


