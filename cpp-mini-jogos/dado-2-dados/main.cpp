// Simulador de 2 dados.
// Joga dois dados N vezes e conta quantas vezes cada soma (2 a 12) apareceu.

#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>

int main() {
    srand(static_cast<unsigned>(time(nullptr)));

    int vezes;
    std::cout << "Quantas vezes os dados serao lancados? ";
    std::cin >> vezes;

    if (!std::cin || vezes <= 0) {
        std::cout << "Quantidade invalida.\n";
        return 1;
    }

    int resultado[13] = {0};  // indices 2..12 guardam as contagens

    for (int i = 0; i < vezes; i++) {
        int dado1 = rand() % 6 + 1;
        int dado2 = rand() % 6 + 1;
        resultado[dado1 + dado2]++;
    }

    std::cout << "\nSoma | Vezes | Porcentagem\n";
    std::cout << std::fixed << std::setprecision(1);
    for (int soma = 2; soma <= 12; soma++) {
        double porcentagem = 100.0 * resultado[soma] / vezes;
        std::cout << std::setw(4) << soma << " | "
                  << std::setw(5) << resultado[soma] << " | "
                  << std::setw(6) << porcentagem << "%\n";
    }

    return 0;
}
