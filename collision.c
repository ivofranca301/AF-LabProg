// collision.c
#include "rectangle.h"
#include "collision.h"
#include <stdio.h>

int verificaColisaoLateral(Retangulo *r1, Retangulo *r2) {
    return ((r1->x + r1->largura == r2->x || r2->x + r2->largura == r1->x) &&
            ((r1->y < r2->y + r2->altura) && (r1->y + r1->altura > r2->y)));
}

void alertaColisaoLateral() {
    for (int i = 0; i < count; ++i)
        for (int j = i + 1; j < count; ++j)
            if (verificaColisaoLateral(&retangulos[i], &retangulos[j]))
                printf("Colisão lateral detetada entre os retângulos %d e %d.\n",
                       retangulos[i].id, retangulos[j].id);
}