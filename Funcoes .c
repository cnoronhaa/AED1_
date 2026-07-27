// Implementação das funções

// Cria uma nova pilha com o tamanho especificado
Pilha *criarPilha(int tamanho) {
    Pilha *pilha = (Pilha *)malloc(sizeof(Pilha)); // Aloca memória para a estrutura da pilha
    pilha->itens = (int *)malloc(tamanho * sizeof(int)); // Aloca memória para o array de itens da pilha
    pilha->topo = -1; // Inicializa o topo da pilha como -1 (pilha vazia)
    pilha->tamanho = tamanho; // Define o tamanho máximo da pilha
    return pilha;
}

// Adiciona um item ao topo da pilha
void empilhar(Pilha *pilha, int item) {
    pilha->topo++; // Incrementa o topo da pilha
    pilha->itens[pilha->topo] = item; // Adiciona o item no topo da pilha
}

// Remove e retorna o item do topo da pilha
int desempilhar(Pilha *pilha) {
    int item = pilha->itens[pilha->topo]; // Obtém o item no topo da pilha
    pilha->topo--; // Decrementa o topo da pilha
    return item; // Retorna o item desempilhado
}

// Verifica se a pilha está vazia
int pilhaVazia(Pilha *pilha) {
    return pilha->topo == -1; // Verifica se a pilha está vazia
}

// Cria uma nova fila com o tamanho especificado
Fila *criarFila(int tamanho) {
    Fila *fila = (Fila *)malloc(sizeof(Fila)); // Aloca memória para a estrutura da fila
    fila->itens = (int *)malloc(tamanho * sizeof(int)); // Aloca memória para o array de itens da fila
    fila->frente = 0; // Inicializa a frente da fila como 0
    fila->fundo = -1; // Inicializa o fundo da fila como -1 (fila vazia)
    fila->tamanho = tamanho; // Define o tamanho máximo da fila
    return fila;
}

// Adiciona um item ao final da fila
void enfileirar(Fila *fila, int item) {
    fila->fundo++; // Incrementa o fundo da fila
    fila->itens[fila->fundo] = item; // Adiciona o item no fundo da fila
}

// Remove e retorna o item da frente da fila
int desenfileirar(Fila *fila) {
    int item = fila->itens[fila->frente]; // Obtém o item na frente da fila
    fila->frente++; // Incrementa a frente da fila
    return item; // Retorna o item desenfileirado
}

// Verifica se a fila está vazia
int filaVazia(Fila *fila) {
    return fila->frente > fila->fundo; // Verifica se a fila está vazia
}

// Mostra o histórico de apostas
void mostrarHistorico(Fila *fila, int rodada) {
    if (rodada == 0) {
        printf("Você ainda não fez nenhuma aposta. Digite um número entre 1 e 6 para apostar!\n");
        return;
    }

    printf("\nHistórico de Apostas e Resultados:\n");
    for (int i = 0; i < rodada; i++) {
        int apostado = desenfileirar(fila); // Desenfileira o valor apostado
        int resultado = desenfileirar(fila); // Desenfileira o resultado do dado
        printf("Rodada %d: Aposta = %d, Resultado = %d\n", i + 1, apostado, resultado);
    }
}

// Inicia o jogo de dados
void jogarDados() {
    // Implementação da função jogarDados
}

