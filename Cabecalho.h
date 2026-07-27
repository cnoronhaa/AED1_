#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define facesDado 6
#define saldoInicial 100

// Estrutura da pilha
typedef struct {
    int *itens;  // Array para armazenar os itens da pilha
    int topo;    // Índice do topo da pilha
    int tamanho; // Tamanho máximo da pilha
} Pilha;

// Estrutura da fila
typedef struct {
    int *itens;  // Array para armazenar os itens da fila
    int frente;  // Índice da frente da fila
    int fundo;   // Índice do fundo da fila
    int tamanho; // Tamanho máximo da fila
} Fila;

// Protótipos das funções
Pilha *criarPilha(int tamanho);
void empilhar(Pilha *pilha, int item);
int desempilhar(Pilha *pilha);
int pilhaVazia(Pilha *pilha);

Fila *criarFila(int tamanho);
void enfileirar(Fila *fila, int item);
int desenfileirar(Fila *fila);
int filaVazia(Fila *fila);

void mostrarHistorico(Fila *fila, int rodada);
void jogarDados();
