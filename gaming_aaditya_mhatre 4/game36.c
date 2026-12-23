#include <stdio.h>

void show(const char b[]) {
    printf("%c|%c|%c\n-+-+-\n%c|%c|%c\n-+-+-\n%c|%c|%c\n",
           b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7], b[8]);
}

int win(const char b[], char p) {
    int w[8][3] = {{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};
    int i;
    for (i = 0; i < 8; i++)
        if (b[w[i][0]] == p && b[w[i][1]] == p && b[w[i][2]] == p) return 1;
    return 0;
}

int main(void) {
    char b[9] = {'1','2','3','4','5','6','7','8','9'}, p = 'X';
    int t, n;
    puts("Player: Aaditya Mhatre");
    for (t = 0; t < 9; t++) {
        show(b);
        printf("%c choose 1-9: ", p);
        fflush(stdout);
        scanf("%d", &n);
        if (n < 1 || n > 9 || b[n - 1] == 'X' || b[n - 1] == 'O') {
            puts("Invalid");
            --t;
            continue;
        }
        b[n - 1] = p;
        if (win(b, p)) {
            show(b);
            printf("%c wins\n", p);
            return 0;
        }
        p = (p == 'X') ? 'O' : 'X';
    }
    show(b);
    puts("Draw");
    return 0;
}
