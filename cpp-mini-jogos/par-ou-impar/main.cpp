// Par ou impar contra o computador.
// Voce escolhe par (P) ou impar (I), digita um numero de 0 a 10,
// o computador sorteia outro e a soma decide quem ganha. X para sair.

#include <cctype>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>

int main() {
    srand(static_cast<unsigned>(time(nullptr)));

    int vitorias = 0, derrotas = 0;

    while (true) {
        std::cout << "\nEscolha uma opcao:\n";
        std::cout << "(P) ----> PAR\n";
        std::cout << "(I) ----> IMPAR\n";
        std::cout << "(X) ----> SAIR\n";
        std::cout << "Opcao: ";

        std::string entrada;
        std::cin >> entrada;
        if (!std::cin) break;

        char escolha = static_cast<char>(std::toupper(static_cast<unsigned char>(entrada[0])));

        if (entrada.size() != 1 || (escolha != 'P' && escolha != 'I' && escolha != 'X')) {
            std::cout << "Escolha invalida.\n";
            continue;
        }

        if (escolha == 'X') {
            std::cout << "Finalizando o programa.\n";
            break;
        }

        int meuNumero;
        std::cout << "Digite um numero de 0 a 10: ";
        std::cin >> meuNumero;
        if (!std::cin) break;

        if (meuNumero < 0 || meuNumero > 10) {
            std::cout << "Numero fora do intervalo.\n";
            continue;
        }

        int numeroPC = rand() % 11;
        int soma = meuNumero + numeroPC;
        bool somaPar = (soma % 2 == 0);

        std::cout << "Voce jogou: " << meuNumero << "\n";
        std::cout << "Computador jogou: " << numeroPC << "\n";
        std::cout << "A soma e " << soma << " (" << (somaPar ? "PAR" : "IMPAR") << ")\n";

        bool jogadorGanhou = (escolha == 'P') == somaPar;
        if (jogadorGanhou) {
            std::cout << "VOCE GANHOU!\n";
            vitorias++;
        } else {
            std::cout << "COMPUTADOR GANHOU!\n";
            derrotas++;
        }
        std::cout << "Placar -> voce: " << vitorias << " | computador: " << derrotas << "\n";
    }

    return 0;
}
