/*
 * Exercicio 06 - Entidade Produto
 * Define uma struct Produto (ID e Preco).
 * Aloca-a dinamicamente e atribui valores usando o operador seta (->).
 */

#include <stdio.h>
#include <stdlib.h>

/* Definicao da struct Produto */
typedef struct {
    int id;
    float preco;
} Produto;

int main() {
    /* Alocacao dinamica da struct Produto no heap */
    Produto *p = (Produto *)malloc(sizeof(Produto));

    if (p == NULL) {
        printf("Erro: falha ao alocar memoria!\n");
        return 1;
    }

    /* Atribuicao de valores usando o operador seta (->) */
    printf("Digite o ID do produto: ");
    scanf("%d", &p->id);

    printf("Digite o preco do produto: ");
    scanf("%f", &p->preco);

    printf("\n--- Produto ---\n");
    printf("ID: %d\n", p->id);
    printf("Preco: R$ %.2f\n", p->preco);

    /* Liberacao da memoria */
    free(p);
    p = NULL;

    return 0;
}
