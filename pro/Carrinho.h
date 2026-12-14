#ifndef CARRINHO_H
#define CARRINHO_H

#include <string>
#include <vector>
#include "Item.h"
#include "IOperacoesCarrinho.h"
using namespace std;

class Carrinho : public IOperacoesCarrinho {

protected:
	string codigo;
	string cliente;
	double total;
	double subtotal;
	vector<Item> itens;
	vector<string> historico;

	int buscar(string nome);
	void recalcularTotal();
	virtual void atualizarTotal();
	void inserir(string nome, double preco, int qtd);
	void mostrarItens();

public:
	Carrinho(string codigo, string cliente);

	string getCodigo();
	string getCliente();
	int quantidadeDe(string nome);

	virtual string tipo() = 0;

	double consultarTotal() override;
	bool removerItem(string nome) override;
	bool removerQuantidade(string nome, int qtd);
	void exibirHistorico();

	virtual ~Carrinho() {}
};

#endif