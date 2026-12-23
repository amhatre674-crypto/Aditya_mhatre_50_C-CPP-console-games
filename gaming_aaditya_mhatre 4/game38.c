#include <stdio.h>

struct Player {
    char name[50];
    int score;
};

void add_score(struct Player *p, int pts) {
    if (pts > 0) p->score += pts;
}

void show_player(const struct Player *p) {
    printf("%s score %d\n", p->name, p->score);
}

int main(void) {
    struct Player p = {"Aaditya Mhatre", 0};
    add_score(&p, 10);
    add_score(&p, 5);
    show_player(&p);
    return 0;
}
