#ifndef FILA_H
#define FILA_H

#define MAX 5 // tamanho fixo da fila

typedef struct {
    int dados[MAX];
    int inicio;
    int fim;
    int quantidade;
} Fila;

// Funções
void inicializar_fila(Fila *f);
int fila_vazia(Fila *f);
int fila_cheia(Fila *f);
int inserir_fila(Fila *f, int valor);
int remover_fila(Fila *f, int *valor);
int consultar_inicio(Fila *f, int *valor);

#endif
