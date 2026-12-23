#include <stdio.h>
#include <string.h>

int main(void) {
    char g[50];
    puts("Player: Aaditya Mhatre");
    printf("Unscramble P P A L E: ");
    fflush(stdout);
    scanf("%49s", g);
    if (strcmp(g, "APPLE") == 0 || strcmp(g, "Apple") == 0 || strcmp(g, "apple") == 0)
        puts("Correct");
    else
        puts("Answer APPLE");
    return 0;
}
