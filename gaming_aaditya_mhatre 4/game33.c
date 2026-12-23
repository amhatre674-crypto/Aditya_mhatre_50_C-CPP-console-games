#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int p, t, s = 0, i;
    puts("Player: Aaditya Mhatre");
    srand((unsigned)time(NULL));
    for (i = 1; i <= 5; i++) {
        printf("0 Heads 1 Tails: ");
        fflush(stdout);
        scanf("%d", &p);
        t = rand() % 2;
        puts(t ? "Tails" : "Heads");
        if (p == t) ++s;
    }
    printf("Score %d/5\n", s);
    return 0;
}
