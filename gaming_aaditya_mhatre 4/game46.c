#include <stdio.h>

int main(void) {
    int s[4] = {35, 80, 55, 65}, i, j, t;
    puts("Player: Aaditya Mhatre");
    for (i = 0; i < 4; i++)
        for (j = 0; j < 3 - i; j++)
            if (s[j] < s[j + 1]) {
                t = s[j];
                s[j] = s[j + 1];
                s[j + 1] = t;
            }
    for (i = 0; i < 4; i++) printf("%d. %d\n", i + 1, s[i]);
    return 0;
}
