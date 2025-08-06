// display.c
#include "rectangle.h"
#include <stdio.h>
#include <stdlib.h>

void imprimirMundo() {
    char plano[25][80];

    for (int i = 0; i < 25; ++i)
        for (int j = 0; j < 80; ++j)
            plano[i][j] = '.';

    for (int k = 0; k < count; ++k) {
        Retangulo *r = &retangulos[k];
        for (int yi = r->y; yi < r->y + r->altura; ++yi) {
            for (int xj = r->x; xj < r->x + r->largura; ++xj) {
                if (yi >= 0 && yi < 25 && xj >= 0 && xj < 80)
                    plano[yi][xj] = 'x';
            }
        }

        for (int yi = r->y + 1; yi < r->y + r->altura - 1; ++yi) {
            for (int xj = r->x + 1; xj < r->x + r->largura - 1; ++xj) {
                if (yi >= 0 && yi < 25 && xj >= 0 && xj < 80)
                    plano[yi][xj] = '+';
            }
        }

        plano[r->y + 1][r->x + 1] = '0' + r->id;
    }

    system("cls");
    for (int i = 24; i >= 0; --i) {
        for (int j = 0; j < 80; ++j)
            printf("%c", plano[i][j]);
        printf("\n");
    }
}