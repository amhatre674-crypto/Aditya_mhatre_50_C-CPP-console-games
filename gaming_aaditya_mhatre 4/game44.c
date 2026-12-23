#include <stdio.h>

int main(void) {
    int balance = 50, d;
    puts("Player: Aaditya Mhatre");
    printf("Balance 50. Deposit: ");
    fflush(stdout);
    scanf("%d", &d);
    if (d < 0) { puts("Invalid"); return 0; }
    balance += d;
    printf("New balance %d\n", balance);
    if (balance == 75) puts("Door unlocked");
    else if (balance > 75) puts("Too much");
    else puts("Need more coins");
    return 0;
}
