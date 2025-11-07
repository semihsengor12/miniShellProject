#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "exec.h"
#include "parsers.h"
#include "utils.h"
#define MAX_ARGS 64
char **parser(char *input);

int main() {
    char line[1024];  
    char line_copy[1024]; 
    while (1) {
        printf("ssengor> ");            
        if (!fgets(line, sizeof(line), stdin)) {
            break;                     
        }
        strncpy(line_copy, line, sizeof(line_copy));
        line_copy[sizeof(line_copy)-1] = '\0';

        char **args = parser(line);

        if (args[0] != NULL && strcmp(args[0], "exit") == 0) {
            add_to_history(line_copy);
            break;  // shell’i sonlandır
        }
        if (args[0] != NULL && strcmp(args[0], "history") == 0) {
            add_to_history(line_copy);
            show_history();
            continue;}

        if (strcmp(args[0], "web")==0){
            if (args[1] == NULL) {
                printf("Usage: web <appname>\n");
            }

            commonWebApps(args[1]);
            add_to_history(line_copy);

            
            continue;
            
        }




        bashBuiltins(args, line_copy);

        

    }

    return 0;
}
