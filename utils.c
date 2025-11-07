#include <stdlib.h>
#include "utils.h"
char history[HISTORY_SIZE][128];
int history_count = 0;
int history_start = 0;

void add_to_history(const char *cmd){
    if (cmd == NULL || strlen(cmd) == 0)
        return;
    int index = (history_start + history_count) % HISTORY_SIZE;
    strncpy(history[index], cmd, sizeof(history[index]) - 1);
    history[index][sizeof(history[index]) - 1] = '\0';

    if (history_count < HISTORY_SIZE) {
        history_count++;
    } else {
        history_start = (history_start + 1) % HISTORY_SIZE;  // overwrite oldest
    }

}void show_history() {
    for (int i = 0; i < history_count; i++) {
        int index = (history_start + i) % HISTORY_SIZE;
        printf("%d: %s\n", i + 1, history[index]);
    }
}