#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int x, y, r, c;
    puts("Player: Aaditya Mhatre");
    srand((unsigned)time(NULL));
    x = rand() % 5 + 1;
    y = rand() % 5 + 1;
    printf("Fire row column 1-5: ");
    fflush(stdout);
    scanf("%d%d", &r, &c);
    if (r == x && c == y) puts("Hit!");
    else printf("Miss. Target %d,%d\n", x, y);
    return 0;
}
