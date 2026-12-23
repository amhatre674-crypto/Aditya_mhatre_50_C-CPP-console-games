#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int tr, tc, r, c;
    puts("Player: Aaditya Mhatre");
    srand((unsigned)time(NULL));
    tr = rand() % 3 + 1;
    tc = rand() % 3 + 1;
    printf("Row and column 1-3: ");
    fflush(stdout);
    scanf("%d%d", &r, &c);
    if (r == tr && c == tc) puts("Treasure found");
    else printf("Empty! Treasure at %d,%d\n", tr, tc);
    return 0;
}
