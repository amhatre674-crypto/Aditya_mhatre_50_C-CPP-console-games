#include <stdio.h>

int main(void) {
    int c;
    puts("Player: Aaditya Mhatre");
    printf("1 Follow river 2 Enter cave: ");
    fflush(stdout);
    scanf("%d", &c);
    if (c == 1) puts("You reach a village. You win!");
    else if (c == 2) puts("A dragon blocks the cave. Mission failed!");
    else puts("Invalid choice");
    return 0;
}
