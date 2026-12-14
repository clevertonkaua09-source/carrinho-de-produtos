#ifndef IOPERACOESCARRINHO_H
#define IOPERACOESCARRINHO_H

#include <string>
using namespace std;

class IOperacoesCarrinho {
public:
	virtual bool adicionarItem(string nome, double preco, int qtd) = 0;
	virtual bool removerItem(string nome) = 0;
	virtual double consultarTotal() = 0;
	virtual void exibirCarrinho() = 0;

	virtual ~IOperacoesCarrinho() {}
};

#endif