#include <stdio.h>

int main(void) {
    char key;
    puts("Player: Aaditya Mhatre");
    puts("REACTION TEST: Type G and press Enter.");
    fflush(stdout);
    scanf(" %c", &key);
    puts((key == 'G' || key == 'g') ? "Good response!" : "Wrong key. Try again.");
    return 0;
}
