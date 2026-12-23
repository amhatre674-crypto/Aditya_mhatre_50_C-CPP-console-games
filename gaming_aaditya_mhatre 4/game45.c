#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int attack(void) { return rand() % 16 + 5; }

int main(void) {
    int hp = 40;
    puts("Player: Aaditya Mhatre");
    srand((unsigned)time(NULL));
    while (hp > 0) {
        int d = attack();
        hp -= d;
        if (hp < 0) hp = 0;
        printf("Damage %d enemy HP %d\n", d, hp);
    }
    puts("Enemy defeated");
    return 0;
}
