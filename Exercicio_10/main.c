/*
 * Exercicio 10 - Composicao Dinamica
 * Define struct Endereco e struct Pessoa com ponteiro para Endereco.
 * Aloca ambos separadamente no Heap e conecta-os.
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX_STR 100

/* Struct Endereco */
typedef struct {
    char rua[MAX_STR];
    int numero;
    char cidade[MAX_STR];
} Endereco;

/* Struct Pessoa com ponteiro para Endereco */
typedef struct {
    char nome[MAX_STR];
    int idade;
    Endereco *endereco; /* Ponteiro para compor com Endereco */
} Pessoa;

int main() {
    /* Alocacao separada da struct Pessoa no heap */
    Pessoa *p = (Pessoa *)malloc(sizeof(Pessoa));
    if (p == NULL) {
        printf("Erro: falha ao alocar Pessoa!\n");
        return 1;
    }

    /* Alocacao separada da struct Endereco no heap */
    Endereco *e = (Endereco *)malloc(sizeof(Endereco));
    if (e == NULL) {
        printf("Erro: falha ao alocar Endereco!\n");
        free(p);
        return 1;
    }

    /* Conexao: Pessoa aponta para Endereco */
    p->endereco = e;

    /* Preenchimento dos dados da Pessoa */
    printf("--- Dados da Pessoa ---\n");
    printf("Nome: ");
    scanf(" %[^\n]", p->nome);
    printf("Idade: ");
    scanf("%d", &p->idade);

    /* Preenchimento dos dados do Endereco (acessado via Pessoa) */
    printf("\n--- Endereco ---\n");
    printf("Rua: ");
    scanf(" %[^\n]", p->endereco->rua);
    printf("Numero: ");
    scanf("%d", &p->endereco->numero);
    printf("Cidade: ");
    scanf(" %[^\n]", p->endereco->cidade);

    /* Exibicao */
    printf("\n=== Cadastro Completo ===\n");
    printf("Nome: %s, Idade: %d\n", p->nome, p->idade);
    printf("Endereco: %s, %d - %s\n",
           p->endereco->rua, p->endereco->numero, p->endereco->cidade);

    /* Liberacao: primeiro o Endereco, depois a Pessoa */
    free(p->endereco);
    p->endereco = NULL;
    free(p);
    p = NULL;

    return 0;
}
