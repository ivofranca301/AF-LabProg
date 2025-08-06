// command_parser.h
#ifndef COMMAND_PARSER_H
#define COMMAND_PARSER_H

#include "rectangle.h"

typedef enum { CREATE, MOVERIGHT, MOVELEFT, DELETE, INVALID } CommandType;

typedef struct {
    CommandType type;
    int x, y, l, h, p;
} Command;

Command parse_command(const char *input);
void processarComando(Command cmd);

#endif