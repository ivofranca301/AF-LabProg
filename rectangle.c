// rectangle.c
#include "rectangle.h"
#include <stdio.h>
#include <stdlib.h>

Retangulo *retangulos = NULL;
int count = 0;

bool retangulosInterceptam(Retangulo *r1, Retangulo *r2) {
    return !(r1->x + r1->largura <= r2->x || r2->x + r2->largura <= r1->x ||
             r1->y + r1->altura <= r2->y || r2->y + r2->altura <= r1->y);
}

bool dentroDosLimites(Retangulo *r) {
    return r->x >= 0 && r->y >= 0 &&
           r->x + r->largura <= 80 &&
           r->y + r->altura <= 25;
}

bool verificarSobreposicao(Retangulo *novo) {
    for (int i = 0; i < count; ++i)
        if (retangulosInterceptam(novo, &retangulos[i]))
            return true;
    return false;
}

int encontrarRetanguloPeloPonto(int x, int y) {
    for (int i = 0; i < count; ++i) {
        Retangulo *r = &retangulos[i];
        if (x >= r->x && x < r->x + r->largura &&
            y >= r->y && y < r->y + r->altura)
            return i;
    }
    return -1;
}