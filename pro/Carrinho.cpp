#include <iostream>
#include <iomanip>
#include "Carrinho.h"
#include "Util.h"
using namespace std;

int Carrinho::buscar(string nome) {
	int tam = itens.size();

	for(int i = 0; i < tam; i++) {
		if(itens[i].nome == nome) {
			return i;
		}
	}
	return -1;
}

void Carrinho::recalcularTotal() {
	int tam = itens.size();

	subtotal = 0;
	for(int i = 0; i < tam; i++) {
		subtotal += itens[i].preco * itens[i].qtd;
	}
	total = subtotal;
}

void Carrinho::atualizarTotal() {
	recalcularTotal();
}

void Carrinho::inserir(string nome, double preco, int qtd) {
	int pos = buscar(nome);

	if(pos >= 0) {
		itens[pos].qtd += qtd;
		historico.push_back("Acrescimo de quantidade: " + nome);
	}
	else {
		Item novo;
		novo.nome = nome;
		novo.preco = preco;
		novo.qtd = qtd;
		itens.push_back(novo);
		historico.push_back("Cadastro do produto: " + nome);
	}
	atualizarTotal();
}

void Carrinho::mostrarItens() {
	int tam = itens.size();

	if(tam == 0) {
		cout << "\n  Nenhum item no carrinho." << endl;
		return;
	}

	cout << fixed << setprecision(2);
	cout << "\n  " << left << setw(4) << "#" << setw(22) << "Produto"
	     << right << setw(10) << "Preco" << setw(6) << "Qtd" << setw(12) << "Subtotal" << endl;
	cout << "  " << string(54, '-') << endl;

	for(int i = 0; i < tam; i++) {
		cout << "  " << left << setw(4) << i + 1 << setw(22) << itens[i].nome
		     << right << setw(10) << itens[i].preco << setw(6) << itens[i].qtd
		     << setw(12) << itens[i].preco * itens[i].qtd << endl;
	}
	cout << "  " << string(54, '-') << endl;
}


Carrinho::Carrinho(string codigo, string cliente) {
	this->codigo = codigo;
	this->cliente = cliente;
	total = 0;
	subtotal = 0;
	historico.push_back("Carrinho criado: " + codigo);
}

string Carrinho::getCodigo() {
	return codigo;
}

string Carrinho::getCliente() {
	return cliente;
}

int Carrinho::quantidadeDe(string nome) {
	int pos = buscar(nome);

	if(pos >= 0) {
		return itens[pos].qtd;
	}
	return 0;
}

double Carrinho::consultarTotal() {
	return total;
}

bool Carrinho::removerItem(string nome) {
	int pos = buscar(nome);

	if(pos < 0) {
		return false;
	}

	itens.erase(itens.begin() + pos);
	historico.push_back("Remocao do produto: " + nome);
	atualizarTotal();
	return true;
}

bool Carrinho::removerQuantidade(string nome, int qtd) {
	int pos = buscar(nome);

	if(pos < 0 || qtd <= 0 || qtd > itens[pos].qtd) {
		return false;
	}

	if(qtd == itens[pos].qtd) {
		return removerItem(nome);
	}

	itens[pos].qtd -= qtd;
	historico.push_back("Remocao de quantidade: " + nome);
	atualizarTotal();
	return true;
}

void Carrinho::exibirHistorico() {
	int tam = historico.size();

	titulo("HISTORICO - " + codigo);
	for(int i = 0; i < tam; i++) {
		cout << "  " << i + 1 << ". " << historico[i] << endl;
	}
}
