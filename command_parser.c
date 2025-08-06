// command_parser.c
#include "command_parser.h"
#include <stdio.h>
#include <string.h>

Command parse_command(const char *input) {
    Command cmd = {INVALID, 0, 0, 0, 0, 0};

    if (sscanf(input, "create %d,%d+%d,%d", &cmd.x, &cmd.y, &cmd.l, &cmd.h) == 4)
        cmd.type = CREATE;
    else if (sscanf(input, "moveright %d,%d+%d", &cmd.x, &cmd.y, &cmd.p) == 3)
        cmd.type = MOVERIGHT;
    else if (sscanf(input, "moveleft %d,%d+%d", &cmd.x, &cmd.y, &cmd.p) == 3)
        cmd.type = MOVELEFT;
    else if (sscanf(input, "delete %d,%d", &cmd.x, &cmd.y) == 2)
        cmd.type = DELETE;
    else
        printf("Comando inválido.\n");

    return cmd;
}