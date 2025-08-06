// gravity.c
#include "rectangle.h"

void aplicarGravidade() {
    bool algumCaiu;
    do {
        algumCaiu = false;
        for (int i = 0; i < count; ++i) {
            Retangulo *r = &retangulos[i];
            if (r->y == 0) continue;

            bool colidiu = false;
            for (int j = 0; j < count; ++j) {
                if (i == j) continue;
                Retangulo teste = *r;
                teste.y--;
                if (retangulosInterceptam(&teste, &retangulos[j])) {
                    colidiu = true;
                    break;
                }
            }

            if (!colidiu) {
                r->y--;
                algumCaiu = true;
            }
        }
    } while (algumCaiu);
}