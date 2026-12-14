#ifndef CARRINHOCOMUM_H
#define CARRINHOCOMUM_H

#include "Carrinho.h"

class CarrinhoComum : public Carrinho {

private:
	int limiteItens;

public:
	CarrinhoComum(int limiteItens, string codigo, string cliente);

	string tipo() override;
	bool adicionarItem(string nome, double preco, int qtd) override;
	void exibirCarrinho() override;
};

#endif