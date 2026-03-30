/*
 * Exercicio 20 - TAD Geometrico (ponto.c)
 * Implementa as funcoes do TAD Ponto definidas em ponto.h.
 * Realiza as alocacoes e calculos necessarios.
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "ponto.h"

/* Definicao completa da struct (oculta do usuario do TAD) */
struct Ponto {
    float x;
    float y;
};

/*
 * Cria um novo Ponto alocando memoria no heap
 * e inicializando com as coordenadas fornecidas.
 */
Ponto* ponto_criar(float x, float y) {
    Ponto *p = (Ponto *)malloc(sizeof(Ponto));

    if (p == NULL) {
        printf("Erro: falha ao alocar Ponto!\n");
        return NULL;
    }

    p->x = x;
    p->y = y;

    return p;
}

/*
 * Calcula a distancia euclidiana entre dois pontos.
 * Usa a formula: d = sqrt((x2 - x1)^2 + (y2 - y1)^2)
 */
float ponto_distancia(Ponto *p1, Ponto *p2) {
    if (p1 == NULL || p2 == NULL) {
        printf("Erro: ponteiro nulo passado para ponto_distancia!\n");
        return -1.0f;
    }

    float dx = p2->x - p1->x;
    float dy = p2->y - p1->y;

    return sqrtf(dx * dx + dy * dy);
}

/*
 * Libera a memoria do Ponto e anula o ponteiro original
 * (recebe ponteiro para ponteiro para evitar dangling pointer).
 */
void ponto_destruir(Ponto **p) {
    if (p != NULL && *p != NULL) {
        free(*p);
        *p = NULL;
    }
}

/* Getter para coordenada X */
float ponto_get_x(Ponto *p) {
    if (p == NULL) return 0.0f;
    return p->x;
}

/* Getter para coordenada Y */
float ponto_get_y(Ponto *p) {
    if (p == NULL) return 0.0f;
    return p->y;
}
