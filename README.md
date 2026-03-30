# Lista de Exercícios: Gestão de Memória e Estruturas Dinâmicas

**Disciplina:** Programação em C  
**Contexto:** Domínio do Heap, Tipos Heterogêneos e Introdução à Arquitetura de TADs  
**Objetivo:** Desenvolver capacidades técnicas de implementar e manipular estruturas de dados de forma otimizada.

---

## Instruções de Compilação

Cada exercício pode ser compilado individualmente usando GCC:

```bash
# Exercícios 01 a 18:
cd Exercicio_XX
gcc main.c -o main
.\main.exe

# Exercícios 19 e 20 (TAD Ponto - requer -lm para math.h):
cd Exercicio_19_20
gcc main.c ponto.c -o main -lm
.\main.exe
```

---

## Parte 1: Fundamentos e Tipos Simples

### Exercício 01 — Alocação Simples
Declara um ponteiro para `float`, aloca memória dinamicamente, recebe um valor via teclado e exibe-o com duas casas decimais.

### Exercício 02 — Gestão Segura
Tenta alocar 1GB de memória. Verifica se o ponteiro é `NULL`, exibe mensagem de erro caso falhe e, se tiver sucesso, libera a memória imediatamente.

### Exercício 03 — Vetores Dinâmicos
Pede ao usuário um tamanho N, aloca um vetor de inteiros, preenche-o e calcula a média aritmética. Usa `sizeof(int)` para portabilidade.

### Exercício 04 — Aritmética de Ponteiros
Aloca um vetor de 5 posições e percorre-o para impressão usando apenas incremento de endereço (`ptr++`) e indireção (`*`), sem colchetes.

### Exercício 05 — Passagem por Referência
Cria uma função que recebe o endereço de um `int` e dobra o valor original no `main`.

---

## Parte 2: Tipos Heterogêneos (Structs)

### Exercício 06 — Entidade Produto
Define uma `struct Produto` (ID e Preço). Aloca dinamicamente e atribui valores usando o operador seta (`->`).

### Exercício 07 — Vetor de Registros
Usa `malloc` para criar um array dinâmico de 3 estruturas `Aluno` (nome e nota).

### Exercício 08 — Resete de Dados
Implementa `void reset_estoque(Produto *p)` que zera os campos de uma struct passada por parâmetro.

### Exercício 09 — Strings Dinâmicas
Cria `struct Usuario` com `char *nome`. Aloca a struct e o espaço exato para o nome usando `strlen`.

### Exercício 10 — Composição Dinâmica
Define `struct Endereco` e `struct Pessoa` com ponteiro para Endereço. Aloca ambos separadamente no Heap e conecta-os.

---

## Parte 3: Avançado e Estruturas Especiais

### Exercício 11 — Redimensionamento
Aloca vetor para 2 inteiros e usa `realloc` para expandir para 4.

### Exercício 12 — Matriz Dinâmica
Aloca uma matriz M×N de inteiros usando ponteiro de ponteiros (`int **matriz`).

### Exercício 13 — Liberação Profunda
Função para liberar a matriz, liberando cada linha antes do ponteiro principal.

### Exercício 14 — Vetor de Strings
Aloca vetor de ponteiros para `char` para armazenar nomes de cidades.

### Exercício 15 — Clonagem
Função `Produto* clonar(Produto *origem)` que aloca novo espaço e copia dados.

### Exercício 16 — Busca Sequencial
Em vetor dinâmico de 10 produtos, busca por ID e retorna endereço ou `NULL`.

### Exercício 17 — Filtragem
Gera novo vetor dinâmico com endereços dos alunos aprovados (nota > 7.0).

### Exercício 18 — Análise Big O
Percorre matriz N×N e identifica complexidade O(n²) em comentários.

### Exercícios 19 e 20 — TAD Geométrico
- `ponto.h`: Estrutura opaca e assinaturas para `criar`, `distancia` e `destruir`.
- `ponto.c`: Implementação com alocações e cálculos.
- `main.c`: Programa de teste.

---

## Boas Práticas Aplicadas

- ✅ Verificação de `NULL` após `malloc`/`realloc`
- ✅ `free()` para toda memória alocada
- ✅ Comentários sobre a lógica de alocação
- ✅ Ponteiros atribuídos a `NULL` após `free`

---

## Estrutura de Pastas

```
Tutoria3/
├── README.md
├── Exercicio_01/main.c
├── Exercicio_02/main.c
├── Exercicio_03/main.c
├── Exercicio_04/main.c
├── Exercicio_05/main.c
├── Exercicio_06/main.c
├── Exercicio_07/main.c
├── Exercicio_08/main.c
├── Exercicio_09/main.c
├── Exercicio_10/main.c
├── Exercicio_11/main.c
├── Exercicio_12/main.c
├── Exercicio_13/main.c
├── Exercicio_14/main.c
├── Exercicio_15/main.c
├── Exercicio_16/main.c
├── Exercicio_17/main.c
├── Exercicio_18/main.c
└── Exercicio_19_20/
    ├── ponto.h
    ├── ponto.c
    └── main.c
```
