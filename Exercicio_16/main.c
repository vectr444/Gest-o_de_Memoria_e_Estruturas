/*
 * Exercicio 16 - Busca Sequencial
 * Em um vetor dinamico de 10 produtos, implementa uma funcao que
 * busca um produto por ID e retorna seu endereco ou NULL.
 */

#include <stdio.h>
#include <stdlib.h>

#define NUM_PRODUTOS 10

typedef struct {
    int id;
    float preco;
} Produto;

/*
 * Busca sequencial: percorre o vetor linearmente comparando o ID.
 * Retorna o endereco do produto encontrado ou NULL se nao existir.
 */
Produto* buscar_por_id(Produto *vetor, int tamanho, int id_busca) {
    int i;
    for (i = 0; i < tamanho; i++) {
        if (vetor[i].id == id_busca) {
            return &vetor[i]; /* Retorna o endereco do produto encontrado */
        }
    }
    return NULL; /* Produto nao encontrado */
}

int main() {
    int i, id_busca;

    /* Alocacao dinamica de vetor de 10 Produtos */
    Produto *produtos = (Produto *)malloc(NUM_PRODUTOS * sizeof(Produto));

    if (produtos == NULL) {
        printf("Erro: falha ao alocar memoria!\n");
        return 1;
    }

    /* Inicializacao com dados de exemplo */
    for (i = 0; i < NUM_PRODUTOS; i++) {
        produtos[i].id = (i + 1) * 100;       /* IDs: 100, 200, ..., 1000 */
        produtos[i].preco = (i + 1) * 10.50f;  /* Precos variados */
    }

    printf("=== Produtos Cadastrados ===\n");
    for (i = 0; i < NUM_PRODUTOS; i++) {
        printf("ID: %d | Preco: R$ %.2f\n", produtos[i].id, produtos[i].preco);
    }

    /* Busca por ID */
    printf("\nDigite o ID do produto para buscar: ");
    scanf("%d", &id_busca);

    Produto *resultado = buscar_por_id(produtos, NUM_PRODUTOS, id_busca);

    if (resultado != NULL) {
        printf("Produto encontrado!\n");
        printf("ID: %d | Preco: R$ %.2f\n", resultado->id, resultado->preco);
        printf("Endereco na memoria: %p\n", (void *)resultado);
    } else {
        printf("Produto com ID %d nao encontrado.\n", id_busca);
    }

    /* Liberacao */
    free(produtos);
    produtos = NULL;

    return 0;
}
