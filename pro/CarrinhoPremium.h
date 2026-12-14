#ifndef CARRINHOPREMIUM_H
#define CARRINHOPREMIUM_H

#include "Carrinho.h"
#include "IDesconto.h"

class CarrinhoPremium : public Carrinho, public IDesconto {

private:
	double taxaDesconto;

	void atualizarTotal() override;

public:
	CarrinhoPremium(double taxaDesconto, string codigo, string cliente);

	string tipo() override;
	void aplicarDesconto() override;
	bool adicionarItem(string nome, double preco, int qtd) override;
	void exibirCarrinho() override;
};

#endif