#include <iostream>
#include <iomanip>
#include "Menu.h"
#include "CarrinhoComum.h"
#include "CarrinhoPremium.h"
#include "Util.h"
using namespace std;

static bool existeCodigo(vector<Carrinho*>& carrinhos, string codigo) {
	int tam = carrinhos.size();

	for(int i = 0; i < tam; i++) {
		if(carrinhos[i]->getCodigo() == codigo) {
			return true;
		}
	}
	return false;
}

void mostrarMenu(vector<Carrinho*>& carrinhos, int ativo) {
	titulo("SISTEMA DE CARRINHO DE COMPRAS");

	if(ativo >= 0) {
		cout << "  Carrinho ativo: " << carrinhos[ativo]->getCodigo()
		     << " (" << carrinhos[ativo]->tipo() << ")" << endl;
	}
	else {
		cout << "  Carrinho ativo: nenhum" << endl;
	}

	cout << "\n  [1] Criar carrinho comum" << endl;
	cout << "  [2] Criar carrinho premium" << endl;
	cout << "  [3] Selecionar carrinho" << endl;
	cout << "  [4] Adicionar produto" << endl;
	cout << "  [5] Remover produto" << endl;
	cout << "  [6] Exibir produtos" << endl;
	cout << "  [7] Consultar total" << endl;
	cout << "  [8] Exibir historico" << endl;
	cout << "  [0] Sair" << endl;
	linha();
}

void criarCarrinho(vector<Carrinho*>& carrinhos, int& ativo, bool premium) {
	if(premium) {
		titulo("NOVO CARRINHO PREMIUM");
	}
	else {
		titulo("NOVO CARRINHO COMUM");
	}

	string codigo = lerTexto("  Codigo do carrinho: ");
	while(existeCodigo(carrinhos, codigo)) {
		cout << "  [ERRO] Ja existe um carrinho com esse codigo." << endl;
		codigo = lerTexto("  Codigo do carrinho: ");
	}

	string cliente = lerTexto("  Nome do cliente: ");

	if(premium) {
		int percentual = lerInteiro("  Desconto em % (1 a 90): ", 1, 90);
		carrinhos.push_back(new CarrinhoPremium(percentual / 100.0, codigo, cliente));
	}
	else {
		int limite = lerInteiro("  Limite de produtos (1 a 100): ", 1, 100);
		carrinhos.push_back(new CarrinhoComum(limite, codigo, cliente));
	}

	ativo = carrinhos.size() - 1;   // o novo carrinho vira o ativo
	cout << "\n  [OK] Carrinho criado e selecionado!" << endl;
}

void selecionarCarrinho(vector<Carrinho*>& carrinhos, int& ativo) {
	int tam = carrinhos.size();

	titulo("SELECIONAR CARRINHO");

	if(tam == 0) {
		cout << "  Nenhum carrinho cadastrado." << endl;
		return;
	}

	for(int i = 0; i < tam; i++) {
		cout << "  [" << i + 1 << "] " << carrinhos[i]->getCodigo()
		     << " - " << carrinhos[i]->tipo()
		     << " - " << carrinhos[i]->getCliente() << endl;
	}

	int escolha = lerInteiro("\n  Numero do carrinho (0 = cancelar): ", 0, tam);

	if(escolha != 0) {
		ativo = escolha - 1;
		cout << "\n  [OK] Carrinho selecionado!" << endl;
	}
}

void adicionarProduto(Carrinho* carrinho) {
	titulo("ADICAO DE PRODUTO");
	cout << "  (se o produto ja existir, a quantidade sera somada)\n" << endl;

	string nome = lerTexto("  Nome do produto: ");
	double preco = lerDecimal("  Preco unitario (R$): ");
	int qtd = lerInteiro("  Quantidade (1 a 10000): ", 1, 10000);

	if(carrinho->adicionarItem(nome, preco, qtd)) {
		cout << "\n  [OK] Produto adicionado!" << endl;
		cout << fixed << setprecision(2);
		cout << "  Total atual: R$ " << carrinho->consultarTotal() << endl;
	}
}

void removerProduto(Carrinho* carrinho) {
	titulo("REMOCAO DE PRODUTO");

	string nome = lerTexto("  Nome do produto: ");
	int atual = carrinho->quantidadeDe(nome);

	if(atual == 0) {
		cout << "\n  [ERRO] Produto nao encontrado." << endl;
		return;
	}

	cout << "  Produto encontrado: " << atual << " unidade(s)." << endl;
	int qtd = lerInteiro("  Quantidade a remover: ", 1, atual);

	if(carrinho->removerQuantidade(nome, qtd)) {
		cout << "\n  [OK] Remocao realizada!" << endl;
		cout << fixed << setprecision(2);
		cout << "  Total atual: R$ " << carrinho->consultarTotal() << endl;
	}
}

void consultarTotal(Carrinho* carrinho) {
	titulo("TOTAL DO CARRINHO");
	cout << fixed << setprecision(2);
	cout << "  Carrinho: " << carrinho->getCodigo() << endl;
	cout << "  Total   : R$ " << carrinho->consultarTotal() << endl;
}