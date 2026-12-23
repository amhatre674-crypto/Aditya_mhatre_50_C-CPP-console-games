#include <stdio.h>

int main(void) {
    int a[4] = {2, 5, 2, 5}, x, y;
    puts("Player: Aaditya Mhatre");
    printf("Choose two positions 1-4: ");
    fflush(stdout);
    scanf("%d%d", &x, &y);
    if (x < 1 || x > 4 || y < 1 || y > 4 || x == y) puts("Invalid");
    else if (a[x - 1] == a[y - 1]) puts("Match found");
    else printf("No match: %d and %d\n", a[x - 1], a[y - 1]);
    return 0;
}
