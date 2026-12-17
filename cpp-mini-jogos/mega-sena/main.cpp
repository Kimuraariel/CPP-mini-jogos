// Sorteador de numeros da Mega-Sena.
// Sorteia 6 numeros diferentes entre 1 e 60.
// O std::set nao aceita repetidos e ja guarda os numeros em ordem.

#include <cstdlib>
#include <ctime>
#include <iostream>
#include <set>

int main() {
    srand(static_cast<unsigned>(time(nullptr)));

    std::set<int> sorteados;

    while (sorteados.size() < 6) {
        sorteados.insert(rand() % 60 + 1);
    }

    std::cout << "Numeros sorteados: ";
    for (int numero : sorteados) {
        std::cout << numero << "  ";
    }
    std::cout << "\n";

    return 0;
}
