/*
 * Exercicio 15 - Clonagem
 * Funcao Produto* clonar(Produto *origem) que aloca um novo espaco
 * e copia os dados de um produto existente.
 */

#include <stdio.h>
#include <stdlib.h>

/* Definicao da struct Produto */
typedef struct {
    int id;
    float preco;
} Produto;

/*
 * Funcao de clonagem: aloca nova memoria no heap e copia
 * os dados do produto original para o novo espaco.
 */
Produto* clonar(Produto *origem) {
    if (origem == NULL) return NULL;

    /* Alocacao de novo espaco para a copia */
    Produto *copia = (Produto *)malloc(sizeof(Produto));

    if (copia == NULL) {
        printf("Erro: falha ao alocar memoria para clone!\n");
        return NULL;
    }

    /* Copia dos dados */
    copia->id = origem->id;
    copia->preco = origem->preco;

    return copia;
}

int main() {
    /* Cria produto original */
    Produto *original = (Produto *)malloc(sizeof(Produto));

    if (original == NULL) {
        printf("Erro: falha ao alocar produto original!\n");
        return 1;
    }

    original->id = 42;
    original->preco = 199.90f;

    printf("Produto Original - ID: %d | Preco: R$ %.2f\n",
           original->id, original->preco);
    printf("Endereco original: %p\n", (void *)original);

    /* Clona o produto */
    Produto *clone = clonar(original);

    if (clone == NULL) {
        free(original);
        return 1;
    }

    printf("\nProduto Clonado  - ID: %d | Preco: R$ %.2f\n",
           clone->id, clone->preco);
    printf("Endereco clone:   %p\n", (void *)clone);
    printf("\nEnderecos diferentes confirmam que sao objetos distintos na memoria.\n");

    /* Liberacao de ambos */
    free(original);
    free(clone);
    original = NULL;
    clone = NULL;

    return 0;
}
