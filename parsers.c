#include <stdlib.h>
#include "parsers.h"
#include <string.h> 
char ** parser(char* input){
    static char *args[MAX_ARGS];
    int i=0;
    input[strcspn(input, "\n")] = 0;
    char *token = strtok(input, " ");
    while (token != NULL && i< MAX_ARGS -1){
        args[i++] = token;
        token = strtok(NULL, " ");
    }
    args[i] = NULL;
    return args;
}   