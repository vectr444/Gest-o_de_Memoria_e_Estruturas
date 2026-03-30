/*
 * Exercicio 07 - Vetor de Registros
 * Utiliza malloc para criar um array dinamico capaz de armazenar
 * 3 estruturas do tipo Aluno (nome e nota).
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_NOME 50
#define NUM_ALUNOS 3

/* Definicao da struct Aluno */
typedef struct {
    char nome[MAX_NOME];
    float nota;
} Aluno;

int main() {
    int i;

    /* Alocacao dinamica de um array de 3 Alunos no heap */
    Aluno *alunos = (Aluno *)malloc(NUM_ALUNOS * sizeof(Aluno));

    if (alunos == NULL) {
        printf("Erro: falha ao alocar memoria!\n");
        return 1;
    }

    /* Preenchimento dos dados */
    for (i = 0; i < NUM_ALUNOS; i++) {
        printf("--- Aluno %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" %[^\n]", alunos[i].nome);
        printf("Nota: ");
        scanf("%f", &alunos[i].nota);
    }

    /* Exibicao dos dados */
    printf("\n=== Lista de Alunos ===\n");
    for (i = 0; i < NUM_ALUNOS; i++) {
        printf("Aluno %d: %s - Nota: %.1f\n", i + 1, alunos[i].nome, alunos[i].nota);
    }

    /* Liberacao da memoria */
    free(alunos);
    alunos = NULL;

    return 0;
}
