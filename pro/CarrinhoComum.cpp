#include <iostream>
#include <iomanip>
#include "CarrinhoComum.h"
#include "Util.h"
using namespace std;

CarrinhoComum::CarrinhoComum(int limiteItens, string codigo, string cliente)
	: Carrinho(codigo, cliente) {
	this->limiteItens = limiteItens;
}

string CarrinhoComum::tipo() {
	return "Comum";
}

bool CarrinhoComum::adicionarItem(string nome, double preco, int qtd) {
	int tam = itens.size();
	if(buscar(nome) < 0 && tam >= limiteItens) {
		cout << "\n  [ERRO] Limite de " << limiteItens << " produtos atingido!" << endl;
		cout << "  Remova um item ou use um carrinho premium." << endl;
		return false;
	}

	inserir(nome, preco, qtd);
	return true;
}

void CarrinhoComum::exibirCarrinho() {
	titulo("CARRINHO COMUM");
	cout << "  Codigo : " << codigo << endl;
	cout << "  Cliente: " << cliente << endl;
	cout << "  Produtos: " << itens.size() << " de " << limiteItens << endl;

	mostrarItens();

	cout << fixed << setprecision(2);
	cout << "  TOTAL: R$ " << total << endl;
}