/*
 * Exercicios 19 e 20 - TAD Geometrico - Programa de Teste
 * Testa as funcoes do TAD Ponto: criar, distancia, destruir.
 * Compilar com: gcc main.c ponto.c -o main -lm
 */

#include <stdio.h>
#include "ponto.h"

int main() {
    float x1, y1, x2, y2;

    printf("=== TAD Ponto - Teste ===\n\n");

    /* Leitura das coordenadas do primeiro ponto */
    printf("Ponto 1:\n");
    printf("  X: ");
    scanf("%f", &x1);
    printf("  Y: ");
    scanf("%f", &y1);

    /* Leitura das coordenadas do segundo ponto */
    printf("Ponto 2:\n");
    printf("  X: ");
    scanf("%f", &x2);
    printf("  Y: ");
    scanf("%f", &y2);

    /* Criacao dos pontos via TAD */
    Ponto *p1 = ponto_criar(x1, y1);
    Ponto *p2 = ponto_criar(x2, y2);

    if (p1 == NULL || p2 == NULL) {
        printf("Erro ao criar pontos!\n");
        ponto_destruir(&p1);
        ponto_destruir(&p2);
        return 1;
    }

    /* Exibicao */
    printf("\nPonto 1: (%.2f, %.2f)\n", ponto_get_x(p1), ponto_get_y(p1));
    printf("Ponto 2: (%.2f, %.2f)\n", ponto_get_x(p2), ponto_get_y(p2));

    /* Calculo da distancia */
    float dist = ponto_distancia(p1, p2);
    printf("\nDistancia entre os pontos: %.4f\n", dist);

    /* Destruicao dos pontos via TAD */
    ponto_destruir(&p1);
    ponto_destruir(&p2);

    printf("\nPontos destruidos com sucesso.\n");

    return 0;
}
