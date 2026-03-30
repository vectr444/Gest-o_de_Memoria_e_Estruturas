/*
 * Exercicio 08 - Resete de Dados
 * Implementa a funcao void reset_estoque(Produto *p)
 * que zera os campos de uma struct passada por parametro.
 */

#include <stdio.h>
#include <stdlib.h>

/* Definicao da struct Produto */
typedef struct {
    int id;
    float preco;
} Produto;

/* Funcao que zera os campos da struct Produto recebida por ponteiro */
void reset_estoque(Produto *p) {
    p->id = 0;
    p->preco = 0.0f;
}

int main() {
    /* Alocacao dinamica da struct Produto */
    Produto *p = (Produto *)malloc(sizeof(Produto));

    if (p == NULL) {
        printf("Erro: falha ao alocar memoria!\n");
        return 1;
    }

    /* Atribuicao de valores iniciais */
    p->id = 101;
    p->preco = 49.99f;

    printf("Antes do reset:\n");
    printf("ID: %d | Preco: R$ %.2f\n", p->id, p->preco);

    /* Chamada da funcao de reset */
    reset_estoque(p);

    printf("\nApos o reset:\n");
    printf("ID: %d | Preco: R$ %.2f\n", p->id, p->preco);

    /* Liberacao da memoria */
    free(p);
    p = NULL;

    return 0;
}
