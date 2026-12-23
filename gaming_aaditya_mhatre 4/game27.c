#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int u, c, p = 0, k = 0, i;
    puts("Player: Aaditya Mhatre");
    srand((unsigned)time(NULL));
    for (i = 0; i < 3; i++) {
        printf("0 Rock 1 Paper 2 Scissors: ");
        fflush(stdout);
        scanf("%d", &u);
        if (u < 0 || u > 2) { puts("Invalid"); --i; continue; }
        c = rand() % 3;
        printf("Computer: %d\n", c);
        if (u != c) {
            if ((u == 0 && c == 2) || (u == 1 && c == 0) || (u == 2 && c == 1)) ++p;
            else ++k;
        }
    }
    printf("Player %d Computer %d\n", p, k);
    return 0;
}
