#include <stdio.h>

struct Profile {
    char name[50];
    int score;
    int level;
};

void add_profile_score(struct Profile *p, int pts) {
    p->score += pts;
    if (p->score >= 100) p->level = 2;
}

void show_profile(const struct Profile *p) {
    printf("%s Score %d Level %d\n", p->name, p->score, p->level);
}

int main(void) {
    struct Profile p = {"Aaditya Mhatre", 0, 1};
    add_profile_score(&p, 120);
    show_profile(&p);
    return 0;
}
