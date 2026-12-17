// Caixa eletronico.
// Entrega o valor do saque usando primeiro as notas maiores.
// O caixa tem um limite de notas de cada valor.
// Autor: (coloque seu nome aqui)

#include <iostream>

int main() {
    const int QTD_TIPOS = 8;
    const int valores[QTD_TIPOS] = {200, 100, 50, 20, 10, 5, 2, 1};
    int disponiveis[QTD_TIPOS] = {7, 7, 7, 7, 7, 7, 7, 7};
    int entregues[QTD_TIPOS] = {0};

    int valorSolicitado;
    std::cout << "Digite quanto voce quer sacar: R$ ";
    std::cin >> valorSolicitado;

    if (!std::cin || valorSolicitado <= 0) {
        std::cout << "Valor invalido.\n";
        return 1;
    }

    int restante = valorSolicitado;

    for (int i = 0; i < QTD_TIPOS; i++) {
        int necessarias = restante / valores[i];
        // Entrega o que precisa, ou tudo o que o caixa tiver dessa nota.
        entregues[i] = (necessarias <= disponiveis[i]) ? necessarias : disponiveis[i];
        restante -= entregues[i] * valores[i];
        disponiveis[i] -= entregues[i];
    }

    std::cout << "\nNotas entregues:\n";
    for (int i = 0; i < QTD_TIPOS; i++) {
        if (entregues[i] > 0) {
            std::cout << "  Notas de R$" << valores[i] << ",00: " << entregues[i] << "\n";
        }
    }

    if (restante > 0) {
        std::cout << "\nNao foi possivel pagar R$" << restante
                  << ",00 (o caixa nao tem notas suficientes).\n";
    }

    return 0;
}
