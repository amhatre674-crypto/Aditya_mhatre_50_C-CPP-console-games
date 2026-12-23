#include <stdio.h>
#include <string.h>

int main(void) {
    const char secret[] = "planet";
    char g[50];
    int win = 0, i;
    puts("Player: Aaditya Mhatre");
    for (i = 0; i < 3; i++) {
        printf("Guess the space word: ");
        fflush(stdout);
        scanf("%49s", g);
        if (strcmp(g, secret) == 0) { win = 1; break; }
        puts("Try again");
    }
    if (win) puts("You win");
    else printf("Game over. Word %s\n", secret);
    return 0;
}
