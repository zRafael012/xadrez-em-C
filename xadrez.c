#include <stdio.h>

// Função recursiva para a Torre (direita)
void moverTorre(int casas) {
    if (casas == 0) return;
    printf("Direita\n");
    moverTorre(casas - 1);
}

// Função recursiva para a Rainha (esquerda)
void moverRainha(int casas) {
    if (casas == 0) return;
    printf("Esquerda\n");
    moverRainha(casas - 1);
}

// Função recursiva para o Bispo (diagonal cima-direita)
// Com loops aninhados: externo para vertical, interno para horizontal
void moverBispo(int verticais, int horizontais) {
    if (verticais == 0) return;
    printf("Movimento vertical (Cima)\n");
    for (int h = 1; h <= horizontais; h++) {
        printf("Movimento horizontal (Direita)\n");
    }
    moverBispo(verticais - 1, horizontais);
}

int main() {
    // Torre: 5 casas para a direita (recursivo)
    printf("Movimento da Torre:\n");
    moverTorre(5);

    // Bispo: 5 casas na diagonal para cima e à direita (recursivo + loops aninhados)
    printf("\nMovimento do Bispo:\n");
    moverBispo(5, 1); // 5 movimentos verticais, 1 horizontal por movimento

    // Rainha: 8 casas para a esquerda (recursivo)
    printf("\nMovimento da Rainha:\n");
    moverRainha(8);

    // Cavalo: movimento em "L" (duas casas para cima e uma para a direita)
    printf("\nMovimento do Cavalo:\n");
    for (int cima = 1; cima <= 2; cima++) {
        printf("Cima\n");
        if (cima == 2) {
            for (int direita = 1; direita <= 1; direita++) {
                if (direita == 1) {
                    printf("Direita\n");
                    break; // Sai do loop interno após o movimento
                }
                continue;
            }
        }
    }

    return 0;
}