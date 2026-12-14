#ifndef UTIL_H
#define UTIL_H

#include <string>
using namespace std;

// Funcoes auxiliares de exibicao e leitura

void linha();
void titulo(string texto);
void verificarFimDeEntrada();
int lerInteiro(string mensagem, int min, int max);
double lerDecimal(string mensagem);
string lerTexto(string mensagem);
void pausar();

#endif