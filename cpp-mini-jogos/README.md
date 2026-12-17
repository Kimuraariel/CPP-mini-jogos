# Mini jogos em C++

Pequenos programas de terminal feitos em C++ enquanto estudo programação.
O foco é praticar lógica, laços, números aleatórios e a biblioteca padrão (`std::set`, arrays, `<random>`/`rand`),
com a ideia de ir evoluindo para desenvolvimento de jogos.

## Projetos

| Pasta | O que faz |
|-------|-----------|
| [`jo-ken-po`](jo-ken-po) | Pedra, papel e tesoura contra o computador, com placar |
| [`par-ou-impar`](par-ou-impar) | Par ou ímpar contra o computador, com placar |
| [`adivinhe-o-numero`](adivinhe-o-numero) | Adivinhe o número secreto (1 a 10000) em até 10 tentativas, com dicas |
| [`dado-2-dados`](dado-2-dados) | Simula 2 dados N vezes e mostra a distribuição das somas |
| [`caixa-eletronico`](caixa-eletronico) | Calcula as notas de um saque, da maior para a menor, com limite de notas |
| [`mega-sena`](mega-sena) | Sorteia 6 números diferentes entre 1 e 60 |

## Como compilar e rodar

Precisa de um compilador C++ (por exemplo, `g++`).

```bash
cd jo-ken-po
g++ -std=c++11 main.cpp -o jogo
./jogo          # no Windows: jogo.exe
```

## Conceitos praticados

- Estruturas de repetição (`for`, `while`) e condição (`if`, `switch`)
- Números aleatórios com `rand()` e `srand(time)`
- Validação de entrada do usuário
- Arrays e `std::set`
- Organização do código em funções
