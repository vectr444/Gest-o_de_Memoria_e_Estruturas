/*
 * Exercicio 19 - TAD Geometrico (ponto.h)
 * Define a estrutura opaca e as assinaturas para
 * criar, distancia e destruir um Ponto.
 *
 * A estrutura opaca garante encapsulamento: o usuario do TAD
 * nao tem acesso direto aos campos internos, apenas via funcoes.
 */

#ifndef PONTO_H
#define PONTO_H

/* Declaracao opaca: o usuario nao conhece os campos internos */
typedef struct Ponto Ponto;

/*
 * Cria um novo Ponto com coordenadas (x, y).
 * Aloca memoria dinamicamente no heap.
 * Retorna NULL em caso de falha na alocacao.
 */
Ponto* ponto_criar(float x, float y);

/*
 * Calcula a distancia euclidiana entre dois pontos.
 * Formula: sqrt((x2-x1)^2 + (y2-y1)^2)
 */
float ponto_distancia(Ponto *p1, Ponto *p2);

/*
 * Libera a memoria alocada para o Ponto.
 * Recebe ponteiro para ponteiro para anular a referencia apos free.
 */
void ponto_destruir(Ponto **p);

/*
 * Funcoes auxiliares para acessar os campos (getters).
 */
float ponto_get_x(Ponto *p);
float ponto_get_y(Ponto *p);

#endif /* PONTO_H */
