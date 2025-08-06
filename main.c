// main.c
#include "rectangle.h"
#include "gravity.h"
#include "display.h"
#include "command_parser.h"
#include "collision.h"
#include "delete.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    retangulos = NULL;
    count = 0;

    char input[256];

    while (1) {
        printf("Digite um comando (ex: create 1,3+12,5): ");
        if (!fgets(input, sizeof(input), stdin)) break;
        input[strcspn(input, "\n")] = '\0';  // Remove newline

        Command cmd = parse_command(input);

        switch (cmd.type) {
            case CREATE:
                if (count >= MAX_RECTS) {
                    printf("Erro: Número máximo de retângulos atingido!\n");
                    break;
                }

                Retangulo temp = {cmd.x, cmd.y, cmd.l, cmd.h, count};
                if (!dentroDosLimites(&temp)) {
                    printf("Erro: O retângulo sai fora dos limites do plano.\n");
                    break;
                }

                if (verificarSobreposicao(&temp)) {
                    printf("Erro: Colisão com outro retângulo. Tente outra posição.\n");
                    break;
                }

                retangulos = realloc(retangulos, (count + 1) * sizeof(Retangulo));
                retangulos[count++] = temp;
                aplicarGravidade();
                break;

            case MOVERIGHT: {
                int idx = encontrarRetanguloPeloPonto(cmd.x, cmd.y);
                if (idx == -1) {
                    printf("Retângulo não encontrado nas coordenadas (%d, %d)\n", cmd.x, cmd.y);
                    break;
                }

                Retangulo copia = retangulos[idx];
                copia.x += cmd.p;

                if (!dentroDosLimites(&copia)) {
                    printf("Erro: Movimento inválido. O retângulo sairia fora dos limites.\n");
                    break;
                }

                if (verificarSobreposicao(&copia)) {
                    printf("Erro: Movimento inválido. Colisão com outro retângulo.\n");
                    break;
                }

                retangulos[idx] = copia;
                aplicarGravidade();
                alertaColisaoLateral();
                break;
            }

            case MOVELEFT: {
                int idx = encontrarRetanguloPeloPonto(cmd.x, cmd.y);
                if (idx == -1) {
                    printf("Retângulo não encontrado nas coordenadas (%d, %d)\n", cmd.x, cmd.y);
                    break;
                }

                Retangulo copia = retangulos[idx];
                copia.x -= cmd.p;

                if (!dentroDosLimites(&copia)) {
                    printf("Erro: Movimento inválido. O retângulo sairia fora dos limites.\n");
                    break;
                }

                if (verificarSobreposicao(&copia)) {
                    printf("Erro: Movimento inválido. Colisão com outro retângulo.\n");
                    break;
                }

                retangulos[idx] = copia;
                aplicarGravidade();
                alertaColisaoLateral();
                break;
            }

            case DELETE:
                deletarRetangulo(cmd.x, cmd.y);
                aplicarGravidade();
                break;

            default:
                printf("Erro ao interpretar comando.\n");
                break;
        }

        imprimirMundo();
    }

    free(retangulos);
    return 0;
}