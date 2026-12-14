
CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic

all:
	$(CXX) $(CXXFLAGS) main.cpp Util.cpp Menu.cpp Carrinho.cpp CarrinhoComum.cpp CarrinhoPremium.cpp -o programa

run: all
	./programa

clean:
	rm -f programa
