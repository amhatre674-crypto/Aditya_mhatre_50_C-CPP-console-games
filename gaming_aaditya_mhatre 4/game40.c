#include <stdio.h>

int main(void) {
    int h = 5, joy = 5, c;
    puts("Player: Aaditya Mhatre");
    printf("1 Feed 2 Play: ");
    fflush(stdout);
    scanf("%d", &c);
    if (c == 1) { h -= 2; joy++; }
    else if (c == 2) { joy += 2; h++; }
    else { puts("Invalid"); return 0; }
    if (h < 0) h = 0;
    if (joy > 10) joy = 10;
    printf("Hunger %d/10 Happiness %d/10\n", h, joy);
    return 0;
}
