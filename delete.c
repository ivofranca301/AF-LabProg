// delete.c
#include "rectangle.h"
#include "delete.h"
#include <stdio.h>
#include <stdlib.h>

void deletarRetangulo(int x, int y) {
    int idx = encontrarRetanguloPeloPonto(x, y);
    if (idx == -1) {
        printf("Retângulo não encontrado nas coordenadas (%d, %d)\n", x, y);
        return;
    }

    for (int i = idx; i < count - 1; ++i)
        retangulos[i] = retangulos[i + 1];

    count--;
    retangulos = realloc(retangulos, count * sizeof(Retangulo));
}