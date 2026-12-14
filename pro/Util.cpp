#include <iostream>
#include <limits>
#include <cstdlib>
#include "Util.h"
using namespace std;

void linha() {
	cout << string(50, '=') << endl;
}

void titulo(string texto) {
	cout << endl;
	linha();
	cout << "  " << texto << endl;
	linha();
}

void verificarFimDeEntrada() {
	if(cin.eof()) {
		cout << "\nEntrada encerrada. Saindo..." << endl;
		exit(0);
	}
}

int lerInteiro(string mensagem, int min, int max) {
	int valor;

	while(true) {
		cout << mensagem;

		if(!(cin >> valor)) {
			verificarFimDeEntrada();
			cout << "  [ERRO] Digite apenas numeros inteiros." << endl;
			cin.clear();
		}
		else if(valor < min || valor > max) {
			cout << "  [ERRO] Digite um valor entre " << min << " e " << max << "." << endl;
		}
		else {
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			return valor;
		}

		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
}

double lerDecimal(string mensagem) {
	double valor;

	while(true) {
		cout << mensagem;

		if(!(cin >> valor)) {
			verificarFimDeEntrada();
			cout << "  [ERRO] Digite um valor valido. Exemplo: 10.50" << endl;
			cin.clear();
		}
		else if(valor <= 0 || valor > 1000000) {
			cout << "  [ERRO] O valor deve ser maior que zero." << endl;
		}
		else {
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			return valor;
		}

		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
}

string lerTexto(string mensagem) {
	string texto;

	while(true) {
		cout << mensagem;
		getline(cin, texto);
		verificarFimDeEntrada();

		if(texto.empty()) {
			cout << "  [ERRO] O campo nao pode ficar vazio." << endl;
		}
		else if(texto.size() > 20) {
			cout << "  [ERRO] Use no maximo 20 caracteres." << endl;
		}
		else {
			return texto;
		}
	}
}

void pausar() {
	cout << "\n  Pressione ENTER para continuar...";
	string lixo;
	getline(cin, lixo);
	verificarFimDeEntrada();
}