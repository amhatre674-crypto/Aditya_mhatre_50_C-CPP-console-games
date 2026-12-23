#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int t, g, n = 0;
    puts("Player: Aaditya Mhatre");
    srand((unsigned)time(NULL));
    t = rand() % 50 + 1;
    do {
        printf("Guess 1-50: ");
        fflush(stdout);
        scanf("%d", &g);
        ++n;
        if (g < t) puts("Too low");
        else if (g > t) puts("Too high");
    } while (g != t);
    printf("Won in %d attempts\n", n);
    return 0;
}
