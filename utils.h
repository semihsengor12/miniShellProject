#ifndef UTILS_H
#define UTILS_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#define MAX_ARGS 64
#define HISTORY_SIZE 20
#define MAX_PATH_LEN 1024


void add_to_history(const char *cmd);
void show_history(void);

#endif
