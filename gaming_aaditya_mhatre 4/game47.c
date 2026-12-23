#include <stdio.h>

int main(void) {
    int score = 120, saved = 0;
    FILE *out, *in;
    puts("Player: Aaditya Mhatre");
    out = fopen("score.txt", "w");
    if (!out) { puts("File error"); return 1; }
    fprintf(out, "%d", score);
    fclose(out);
    in = fopen("score.txt", "r");
    if (!in) { puts("File error"); return 1; }
    fscanf(in, "%d", &saved);
    fclose(in);
    printf("Loaded score %d\n", saved);
    return 0;
}
