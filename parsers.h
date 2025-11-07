#ifndef PARSER_H
#define PARSER_H

#define MAX_ARGS 64

// Takes a command line string and splits it into tokens.
// Returns a NULL-terminated array of argument strings.
char **parser(char *input);

#endif