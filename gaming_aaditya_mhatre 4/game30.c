#include <stdio.h>

int main(void) {
    int a, l;
    puts("Player: Aaditya Mhatre");
    for (l = 1; l <= 3; l++) {
        int x = l * 4, y = l * 3;
        printf("Level %d: %d + %d = ", l, x, y);
        fflush(stdout);
        scanf("%d", &a);
        if (a == x + y) puts("Correct");
        else printf("Answer %d\n", x + y);
    }
    return 0;
}
