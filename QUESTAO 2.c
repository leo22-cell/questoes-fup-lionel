//QUESTAO 2


#include <stdio.h>

int main() {
    int matriz[10][10];
    int i, j;

    // Leitura da matriz
    printf("Digite os elementos da matriz 10x10:\n");
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Diagonal principal
    printf("\nDiagonal principal:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", matriz[i][i]);
    }

    // Diagonal secundária
    printf("\n\nDiagonal secundaria:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", matriz[i][9 - i]);
    }

    printf("\n");

    return 0;
}