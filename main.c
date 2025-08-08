#include <stdio.h>
#include "fila.h"

int main() {
    Fila f;
    inicializar_fila(&f);

    int opcao, valor;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Inserir no fim\n");
        printf("2. Remover do inicio\n");
        printf("3. Consultar inicio\n");
        printf("4. Verificar se fila esta vazia\n");
        printf("5. Verificar se fila esta cheia\n");
        printf("0. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Digite o valor: ");
                scanf("%d", &valor);
                if (inserir_fila(&f, valor))
                    printf("Valor inserido com sucesso!\n");
                else
                    printf("Fila cheia!\n");
                break;

            case 2:
                if (remover_fila(&f, &valor))
                    printf("Valor removido: %d\n", valor);
                else
                    printf("Fila vazia!\n");
                break;

            case 3:
                if (consultar_inicio(&f, &valor))
                    printf("Valor no inicio: %d\n", valor);
                else
                    printf("Fila vazia!\n");
                break;

            case 4:
                printf(fila_vazia(&f) ? "Fila esta vazia\n" : "Fila NAO esta vazia\n");
                break;

            case 5:
                printf(fila_cheia(&f) ? "Fila esta cheia\n" : "Fila NAO esta cheia\n");
                break;

            case 0:
                printf("Encerrando...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}
