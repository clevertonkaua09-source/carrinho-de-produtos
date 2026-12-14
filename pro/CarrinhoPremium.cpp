#include <iostream>
#include <iomanip>
#include "CarrinhoPremium.h"
#include "Util.h"
using namespace std;

CarrinhoPremium::CarrinhoPremium(double taxaDesconto, string codigo, string cliente)
	: Carrinho(codigo, cliente) {
	this->taxaDesconto = taxaDesconto;
	atualizarTotal();
}

void CarrinhoPremium::atualizarTotal() {
	recalcularTotal();
	aplicarDesconto();
}

string CarrinhoPremium::tipo() {
	return "Premium";
}

void CarrinhoPremium::aplicarDesconto() {
	total = subtotal - subtotal * taxaDesconto;
}

bool CarrinhoPremium::adicionarItem(string nome, double preco, int qtd) {
	inserir(nome, preco, qtd);
	return true;
}

void CarrinhoPremium::exibirCarrinho() {
	titulo("CARRINHO PREMIUM");
	cout << "  Codigo : " << codigo << endl;
	cout << "  Cliente: " << cliente << endl;
	cout << "  Desconto: " << fixed << setprecision(0) << taxaDesconto * 100 << "%" << endl;

	mostrarItens();

	cout << fixed << setprecision(2);
	cout << "  Subtotal: R$ " << subtotal << endl;
	cout << "  Desconto: R$ " << subtotal - total << endl;
	cout << "  TOTAL   : R$ " << total << endl;
}