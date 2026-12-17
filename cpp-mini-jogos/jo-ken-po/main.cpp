// Jo-Ken-Po (pedra, papel e tesoura) contra o computador.
// Digite P (papel), R (pedra) ou T (tesoura). Digite S para sair.

#include <cctype>
#include <cstdlib>
#include <ctime>
#include <iostream>

// Retorna 0 = empate, 1 = jogador ganha, -1 = computador ganha.
int resultado(char jogador, char computador) {
    if (jogador == computador) return 0;
    if ((jogador == 'R' && computador == 'T') ||
        (jogador == 'T' && computador == 'P') ||
        (jogador == 'P' && computador == 'R')) {
        return 1;
    }
    return -1;
}

const char* nomeJogada(char jogada) {
    if (jogada == 'P') return "papel";
    if (jogada == 'R') return "pedra";
    return "tesoura";
}

int main() {
    srand(static_cast<unsigned>(time(nullptr)));
    const char opcoes[3] = {'P', 'R', 'T'};

    int empates = 0, vitorias = 0, derrotas = 0;

    std::cout << "Pedra, papel e tesoura contra o computador!\n";
    std::cout << "Escolha P (papel), R (pedra) ou T (tesoura). S para sair.\n";

    while (true) {
        std::cout << "\nSua jogada: ";
        char entrada;
        std::cin >> entrada;
        char jogador = static_cast<char>(std::toupper(static_cast<unsigned char>(entrada)));

        if (!std::cin || jogador == 'S') break;

        if (jogador != 'P' && jogador != 'R' && jogador != 'T') {
            std::cout << "Resposta invalida, tente novamente.\n";
            continue;
        }

        char computador = opcoes[rand() % 3];
        std::cout << "Voce: " << nomeJogada(jogador)
                  << " | Computador: " << nomeJogada(computador) << "\n";

        int r = resultado(jogador, computador);
        if (r == 0) {
            std::cout << "EMPATE!\n";
            empates++;
        } else if (r == 1) {
            std::cout << "VOCE GANHOU!\n";
            vitorias++;
        } else {
            std::cout << "COMPUTADOR GANHOU!\n";
            derrotas++;
        }

        std::cout << "Placar -> vitorias: " << vitorias
                  << " | derrotas: " << derrotas
                  << " | empates: " << empates << "\n";
    }

    std::cout << "\nFim de jogo! Placar final -> vitorias: " << vitorias
              << " | derrotas: " << derrotas
              << " | empates: " << empates << "\n";
    return 0;
}
