#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>      
#include <sys/wait.h>   
#include <string.h>
#include "utils.h"
void bashBuiltins(char** args, char *line_copy){
    add_to_history(line_copy);
    __pid_t value = fork();

    if (value < 0) {
        perror("fork failed");
        
    }


    if (value == 0){
        execvp(args[0], args);
        perror("execvp failed");
        exit(EXIT_FAILURE);
    }
    else{
        int status;
        waitpid(value, &status, 0);
    }



}

void commonWebApps(char *arg) {
    if (strcmp(arg, "youtube") == 0) {
        
        system("explorer.exe https://www.youtube.com");

    } 
    else if (strcmp(arg, "gmail") == 0) {
        system("explorer.exe https://mail.google.com");

    } 
    else if (strcmp(arg, "chatgpt") == 0) {
        system("explorer.exe https://chat.openai.com");

    }
    else if (strcmp(arg, "eksi") == 0) {
        system("explorer.exe https://eksisozluk.com/basliklar/gundem");

    }
    else {
        printf("Unknown web app: %s\n", arg);
    }
}