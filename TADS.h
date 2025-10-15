#ifndef TADS_H_INCLUDED
#define TADS_H_INCLUDED

void CriarLista(Tlista &listaClientes);

bool VerificarVazia(Tlista listaClientes);

void MostrarLista(Tlista listaClientes);

void InserirNaLista(Tlista &listaClientes, Tcliente cliente);

void CriarFila(TFilaDuplamenteEncadeada &filaClientes);

bool filaVazia(TFilaDuplamenteEncadeada filaClientes);

void inserirFila(TFilaDuplamenteEncadeada &filaClientes, Tcliente x);

int calcularPrecoIngresso(int idade);;

void cadastrarCliente(Tlista &listaClientes, TArvore &arvoreClientes, TFilaDuplamenteEncadeada &fila);

void mostrarFila(TFilaDuplamenteEncadeada filaClientes);


#endif // TADS_H_INCLUDED
