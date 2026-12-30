#include <stdio.h>

/* this is my implementation of bash 'echo' command, called say
 * EX: ./say Hello World
 * Hello World
 */
int main(int argc, char *argv[]) {
    for (int i = 1; i < argc; i++) {
        printf("%s", argv[i]);
        if (i + 1 < argc) {
            printf(" ");
        }
    }
    printf("\n");
    return 0; // success
}
