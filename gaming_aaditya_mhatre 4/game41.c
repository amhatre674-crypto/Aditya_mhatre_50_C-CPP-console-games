#include <stdio.h>

int main(void) {
    int coins = 100, c, price;
    puts("Player: Aaditya Mhatre");
    printf("1 Shield 40 2 Potion 20 3 Sword 70: ");
    fflush(stdout);
    scanf("%d", &c);
    if (c == 1) price = 40;
    else if (c == 2) price = 20;
    else if (c == 3) price = 70;
    else { puts("Invalid"); return 0; }
    if (price <= coins) {
        coins -= price;
        printf("Purchased. Balance %d\n", coins);
    } else {
        puts("Not enough coins");
    }
    return 0;
}
