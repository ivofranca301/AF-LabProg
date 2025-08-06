// rectangle.h
#ifndef RECTANGLE_H
#define RECTANGLE_H

#include <stdbool.h>

#define MAX_RECTS 10

typedef struct {
    int x;
    int y;
    int largura;
    int altura;
    int id;
} Retangulo;

extern Retangulo *retangulos;
extern int count;

bool retangulosInterceptam(Retangulo *r1, Retangulo *r2);
bool dentroDosLimites(Retangulo *r);
bool verificarSobreposicao(Retangulo *novo);
int encontrarRetanguloPeloPonto(int x, int y);

#endif