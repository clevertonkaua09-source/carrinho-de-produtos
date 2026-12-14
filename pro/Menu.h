#ifndef MENU_H
#define MENU_H

#include <vector>
#include "Carrinho.h"
using namespace std;


void mostrarMenu(vector<Carrinho*>& carrinhos, int ativo);
void criarCarrinho(vector<Carrinho*>& carrinhos, int& ativo, bool premium);
void selecionarCarrinho(vector<Carrinho*>& carrinhos, int& ativo);
void adicionarProduto(Carrinho* carrinho);
void removerProduto(Carrinho* carrinho);
void consultarTotal(Carrinho* carrinho);

#endif