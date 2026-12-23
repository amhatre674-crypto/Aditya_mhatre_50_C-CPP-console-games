#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int a, b;
    puts("Player: Aaditya Mhatre");
    srand((unsigned)time(NULL));
    a = rand() % 6 + 1;
    b = rand() % 6 + 1;
    printf("You: %d Computer: %d\n", a, b);
    if (a > b) puts("You win");
    else if (a < b) puts("Computer wins");
    else puts("Draw");
    return 0;
}
