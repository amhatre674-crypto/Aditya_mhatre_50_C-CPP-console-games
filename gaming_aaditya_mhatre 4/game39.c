#include <stdio.h>

struct Character {
    int hp;
};

void damage(struct Character *c, int d) {
    if (d > 0) c->hp -= d;
    if (c->hp < 0) c->hp = 0;
}

int main(void) {
    struct Character hero = {100};
    puts("Player: Aaditya Mhatre");
    damage(&hero, 25);
    printf("Health %d\n", hero.hp);
    damage(&hero, 80);
    printf("Health %d\n", hero.hp);
    if (hero.hp == 0) puts("Game over");
    return 0;
}
