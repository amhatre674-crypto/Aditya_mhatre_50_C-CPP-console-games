#include <stdio.h>

int main(void) {
    int a;
    puts("Player: Aaditya Mhatre");
    printf("3, 6, 9, 12, ? Your answer: ");
    fflush(stdout);
    scanf("%d", &a);
    if (a == 15) puts("Correct: add 3 each time");
    else puts("Incorrect. Answer is 15");
    return 0;
}
