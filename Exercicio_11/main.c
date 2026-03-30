/*
 * Exercicio 11 - Redimensionamento
 * Aloca um vetor para 2 inteiros. Usa realloc para expandir
 * o tamanho para 4 inteiros conforme o usuario insere novos dados.
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;
    int tamanho_atual = 2;
    int novo_tamanho = 4;

    /* Alocacao inicial para 2 inteiros */
    int *vetor = (int *)malloc(tamanho_atual * sizeof(int));

    if (vetor == NULL) {
        printf("Erro: falha ao alocar memoria!\n");
        return 1;
    }

    printf("Vetor inicial com %d posicoes:\n", tamanho_atual);
    for (i = 0; i < tamanho_atual; i++) {
        printf("Digite o valor [%d]: ", i);
        scanf("%d", &vetor[i]);
    }

    /* Redimensionamento com realloc para 4 inteiros */
    printf("\nRedimensionando vetor de %d para %d posicoes...\n", tamanho_atual, novo_tamanho);
    int *temp = (int *)realloc(vetor, novo_tamanho * sizeof(int));

    if (temp == NULL) {
        printf("Erro: falha ao redimensionar memoria!\n");
        free(vetor); /* Libera o vetor original em caso de falha */
        return 1;
    }
    vetor = temp; /* realloc bem-sucedido, atualiza o ponteiro */

    /* Preenche as novas posicoes */
    printf("Preencha as novas posicoes:\n");
    for (i = tamanho_atual; i < novo_tamanho; i++) {
        printf("Digite o valor [%d]: ", i);
        scanf("%d", &vetor[i]);
    }

    /* Exibicao completa */
    printf("\nVetor completo:\n");
    for (i = 0; i < novo_tamanho; i++) {
        printf("vetor[%d] = %d\n", i, vetor[i]);
    }

    /* Liberacao da memoria */
    free(vetor);
    vetor = NULL;

    return 0;
}
