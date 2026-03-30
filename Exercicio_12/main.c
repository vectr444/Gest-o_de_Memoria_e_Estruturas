/*
 * Exercicio 12 - Matriz Dinamica
 * Aloca uma matriz M x N de inteiros usando ponteiro de ponteiros
 * (int **matriz). Cada linha eh um vetor alocado separadamente.
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int m, n, i, j;

    printf("Digite o numero de linhas (M): ");
    scanf("%d", &m);
    printf("Digite o numero de colunas (N): ");
    scanf("%d", &n);

    /* Alocacao do vetor de ponteiros (linhas) */
    int **matriz = (int **)malloc(m * sizeof(int *));

    if (matriz == NULL) {
        printf("Erro: falha ao alocar linhas da matriz!\n");
        return 1;
    }

    /* Alocacao de cada linha (vetor de N inteiros) */
    for (i = 0; i < m; i++) {
        matriz[i] = (int *)malloc(n * sizeof(int));
        if (matriz[i] == NULL) {
            printf("Erro: falha ao alocar linha %d!\n", i);
            /* Libera linhas ja alocadas */
            for (j = 0; j < i; j++) {
                free(matriz[j]);
            }
            free(matriz);
            return 1;
        }
    }

    /* Preenchimento da matriz */
    printf("\nPreencha a matriz %dx%d:\n", m, n);
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("matriz[%d][%d] = ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    /* Exibicao da matriz */
    printf("\nMatriz:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }

    /* Liberacao: cada linha e depois o vetor de ponteiros */
    for (i = 0; i < m; i++) {
        free(matriz[i]);
    }
    free(matriz);
    matriz = NULL;

    return 0;
}
