#ifndef ARVORE_H_INCLUDED
#define ARVORE_H_INCLUDED


void criarArvoreBinVazia(TArvore &a, string n);

void mostrarArvore(TNo *n);

void inserirNaArvore(TArvore &a, TNo *&no, Tcliente i);

void pesquisarNaArvore(TArvore a, int x, TNo *n, TNo *&no);

int somarNos(TNo *n);


#endif // ARVORE_H_INCLUDED
