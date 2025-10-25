#include <stdio.h>

/*
 * Desafio: Nível Mestre — Criando Movimentos Complexos
 * Autor: Caio Henrique
 * 
 * Peças com recursividade (Torre, Bispo, Rainha) e loops complexos (Cavalo).
 */

const int TORRE_PASSOS_DIREITA = 3;
const int TORRE_PASSOS_ESQUERDA = 2;
const int TORRE_PASSOS_CIMA = 2;
const int TORRE_PASSOS_BAIXO = 1;

const int BISPO_DIAG_PASSOS = 3;
const int BISPO_HORIZONTAL_POR_V = 1;

const int RAINHA_DIAG_PASSOS = 4;

const int CAVALO_SUBIDA = 2;
const int CAVALO_DIREITA = 1;

/* Torre — funções recursivas por direção */
void torre_direita_rec(int passos) {
    if (passos <= 0) return;
    printf("Direita\n");
    torre_direita_rec(passos - 1);
}
void torre_esquerda_rec(int passos) {
    if (passos <= 0) return;
    printf("Esquerda\n");
    torre_esquerda_rec(passos - 1);
}
void torre_cima_rec(int passos) {
    if (passos <= 0) return;
    printf("Cima\n");
    torre_cima_rec(passos - 1);
}
void torre_baixo_rec(int passos) {
    if (passos <= 0) return;
    printf("Baixo\n");
    torre_baixo_rec(passos - 1);
}

/* Bispo — recursivo + loops aninhados */
void bispo_recursivo_com_loops(int passos_verticais, int horizontais_por_vertical) {
    if (passos_verticais <= 0) return;
    printf("Cima\n");
    for (int h = 0; h < horizontais_por_vertical; ++h)
        printf("Direita\n");
    bispo_recursivo_com_loops(passos_verticais - 1, horizontais_por_vertical);
}

/* Rainha — recursiva diagonal */
void rainha_diag_rec(int passos) {
    if (passos <= 0) return;
    printf("Cima\n");
    printf("Direita\n");
    rainha_diag_rec(passos - 1);
}

/* Cavalo — loops complexos */
void cavalo_movimento_complexo(int subida, int direita) {
    int movedUp = 0, movedRight = 0;
    for (int ciclo = 0; ciclo < 10; ++ciclo) {
        for (int i = 0; i < subida; ++i) {
            if (movedUp >= subida) break;
            printf("Cima\n");
            movedUp++;
            if (movedUp < subida) continue;
        }
        if (movedUp < subida) continue;
        for (int j = 0; j < direita; ++j) {
            if (movedRight >= direita) break;
            printf("Direita\n");
            movedRight++;
            if (movedRight >= direita) break;
        }
        if (movedUp >= subida && movedRight >= direita) break;
    }
}

int main(void) {
    printf("Movimento da Torre (recursivo):\n");
    torre_direita_rec(TORRE_PASSOS_DIREITA);
    torre_esquerda_rec(TORRE_PASSOS_ESQUERDA);
    torre_cima_rec(TORRE_PASSOS_CIMA);
    torre_baixo_rec(TORRE_PASSOS_BAIXO);

    printf("\nMovimento do Bispo (recursivo + loops aninhados):\n");
    bispo_recursivo_com_loops(BISPO_DIAG_PASSOS, BISPO_HORIZONTAL_POR_V);

    printf("\nMovimento da Rainha (recursivo diagonal):\n");
    rainha_diag_rec(RAINHA_DIAG_PASSOS);

    printf("\nMovimento do Cavalo (loops complexos):\n");
    cavalo_movimento_complexo(CAVALO_SUBIDA, CAVALO_DIREITA);

    printf("\nFim da simulação.\n");
    return 0;
}