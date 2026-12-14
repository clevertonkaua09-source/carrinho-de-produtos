#include <iostream>
#include <vector>
#include "Menu.h"
#include "Util.h"
using namespace std;

int main() {

	vector<Carrinho*> carrinhos;
	int ativo = -1;
	int op;

	do {
		mostrarMenu(carrinhos, ativo);
		op = lerInteiro("  Escolha uma opcao: ", 0, 8);

		if(op == 1) {
			criarCarrinho(carrinhos, ativo, false);
		}
		else if(op == 2) {
			criarCarrinho(carrinhos, ativo, true);
		}
		else if(op == 3) {
			selecionarCarrinho(carrinhos, ativo);
		}
		else if(op >= 4 && op <= 8) {

			if(ativo < 0) {
				cout << "\n  [!] Crie ou selecione um carrinho primeiro." << endl;
			}
			else if(op == 4) {
				adicionarProduto(carrinhos[ativo]);
			}
			else if(op == 5) {
				removerProduto(carrinhos[ativo]);
			}
			else if(op == 6) {
				carrinhos[ativo]->exibirCarrinho();
			}
			else if(op == 7) {
				consultarTotal(carrinhos[ativo]);
			}
			else {
				carrinhos[ativo]->exibirHistorico();
			}
		}

		if(op != 0) {
			pausar();
		}

	} while(op != 0);

	int tam = carrinhos.size();
	for(int i = 0; i < tam; i++) {
		delete carrinhos[i];
	}

	cout << "\n  Ate logo!" << endl;
	return 0;
}