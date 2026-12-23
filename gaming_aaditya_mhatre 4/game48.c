#include <stdio.h>

int main(void) {
    int c, n, m;
    puts("Player: Aaditya Mhatre");
    printf("1 Add 2 Even/Odd 3 Square: ");
    fflush(stdout);
    scanf("%d", &c);
    switch (c) {
        case 1:
            printf("Two numbers: ");
            fflush(stdout);
            scanf("%d%d", &n, &m);
            printf("Sum %d\n", n + m);
            break;
        case 2:
            printf("Number: ");
            fflush(stdout);
            scanf("%d", &n);
            puts(n % 2 == 0 ? "Even" : "Odd");
            break;
        case 3:
            printf("Number: ");
            fflush(stdout);
            scanf("%d", &n);
            printf("Square %d\n", n * n);
            break;
        default:
            puts("Invalid");
    }
    return 0;
}
