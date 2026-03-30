/*
 * Exercicio 17 - Filtragem
 * Dado um vetor de alunos, gera um novo vetor dinamico contendo
 * apenas os enderecos dos alunos aprovados (nota > 7.0).
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_NOME 50

typedef struct {
    char nome[MAX_NOME];
    float nota;
} Aluno;

/*
 * Funcao de filtragem: percorre o vetor original e copia os ENDERECOS
 * dos alunos aprovados (nota > 7.0) para um novo vetor de ponteiros.
 * Retorna o vetor de ponteiros e atualiza o contador via parametro.
 */
Aluno** filtrar_aprovados(Aluno *alunos, int total, int *qtd_aprovados) {
    int i;
    *qtd_aprovados = 0;

    /* Primeira passagem: conta quantos sao aprovados */
    for (i = 0; i < total; i++) {
        if (alunos[i].nota > 7.0f) {
            (*qtd_aprovados)++;
        }
    }

    if (*qtd_aprovados == 0) return NULL;

    /* Aloca vetor de ponteiros para os aprovados */
    Aluno **aprovados = (Aluno **)malloc(*qtd_aprovados * sizeof(Aluno *));

    if (aprovados == NULL) {
        printf("Erro: falha ao alocar memoria!\n");
        *qtd_aprovados = 0;
        return NULL;
    }

    /* Segunda passagem: preenche com os enderecos dos aprovados */
    int idx = 0;
    for (i = 0; i < total; i++) {
        if (alunos[i].nota > 7.0f) {
            aprovados[idx] = &alunos[i];
            idx++;
        }
    }

    return aprovados;
}

int main() {
    int n, i, qtd_aprovados;

    printf("Quantos alunos deseja cadastrar? ");
    scanf("%d", &n);

    /* Alocacao do vetor de alunos */
    Aluno *alunos = (Aluno *)malloc(n * sizeof(Aluno));

    if (alunos == NULL) {
        printf("Erro: falha ao alocar memoria!\n");
        return 1;
    }

    /* Preenchimento */
    for (i = 0; i < n; i++) {
        printf("\n--- Aluno %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" %[^\n]", alunos[i].nome);
        printf("Nota: ");
        scanf("%f", &alunos[i].nota);
    }

    /* Filtragem dos aprovados */
    Aluno **aprovados = filtrar_aprovados(alunos, n, &qtd_aprovados);

    printf("\n=== Alunos Aprovados (nota > 7.0) ===\n");
    if (qtd_aprovados == 0) {
        printf("Nenhum aluno aprovado.\n");
    } else {
        for (i = 0; i < qtd_aprovados; i++) {
            printf("%s - Nota: %.1f\n", aprovados[i]->nome, aprovados[i]->nota);
        }
    }

    /* Liberacao: vetor de ponteiros e vetor de alunos */
    free(aprovados);  /* Libera apenas o vetor de ponteiros, nao os alunos */
    free(alunos);     /* Libera o vetor de alunos */
    aprovados = NULL;
    alunos = NULL;

    return 0;
}
