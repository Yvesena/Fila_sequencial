#include <stdio.h>
#include "fila.h"

void inicializar_fila(Fila *f) {
    f->inicio = 0;
    f->fim = 0;
    f->quantidade = 0;
}

int fila_vazia(Fila *f) {
    return (f->quantidade == 0);
}

int fila_cheia(Fila *f) {
    return (f->quantidade == MAX);
}

int inserir_fila(Fila *f, int valor) {
    if (fila_cheia(f)) {
        return 0; // falha
    }
    f->dados[f->fim] = valor;
    f->fim = (f->fim + 1) % MAX;
    f->quantidade++;
    return 1; // sucesso
}

int remover_fila(Fila *f, int *valor) {
    if (fila_vazia(f)) {
        return 0; // falha
    }
    *valor = f->dados[f->inicio];
    f->inicio = (f->inicio + 1) % MAX;
    f->quantidade--;
    return 1; // sucesso
}

int consultar_inicio(Fila *f, int *valor) {
    if (fila_vazia(f)) {
        return 0; // falha
    }
    *valor = f->dados[f->inicio];
    return 1; // sucesso
}
