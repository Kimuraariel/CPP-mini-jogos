// Jogo: adivinhe o numero secreto.
// O computador escolhe um numero de 1 a 10000. Voce tem 10 tentativas.

#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
    srand(static_cast<unsigned>(time(nullptr)));

    const int MAX_NUMERO = 10000;
    const int MAX_TENTATIVAS = 10;

    int segredo = rand() % MAX_NUMERO + 1;
    int tentativas = 0;

    std::cout << "Adivinhe o numero secreto (de 1 a " << MAX_NUMERO << ")!\n";
    std::cout << "Voce tem " << MAX_TENTATIVAS << " tentativas.\n";

    while (tentativas < MAX_TENTATIVAS) {
        int palpite;
        std::cout << "\nTentativa " << (tentativas + 1) << "/" << MAX_TENTATIVAS << ": ";
        std::cin >> palpite;

        if (!std::cin) {
            std::cout << "Entrada invalida. Encerrando.\n";
            return 1;
        }

        if (palpite < 1 || palpite > MAX_NUMERO) {
            std::cout << "Esse numero esta fora das regras do jogo (1 a " << MAX_NUMERO << ").\n";
            continue;  // nao gasta tentativa
        }

        tentativas++;

        if (palpite == segredo) {
            std::cout << "Acertou! O numero era " << segredo
                      << " (em " << tentativas << " tentativas).\n";
            return 0;
        }

        if (palpite < segredo) {
            std::cout << "Errou! O numero secreto e MAIOR que " << palpite << ".\n";
        } else {
            std::cout << "Errou! O numero secreto e MENOR que " << palpite << ".\n";
        }
    }

    std::cout << "\nAcabaram as tentativas! O numero secreto era " << segredo << ".\n";
    return 0;
}
