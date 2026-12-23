#include <stdio.h>

int main(void) {
    char g;
    const char word[] = "elephant";
    puts("Player: Aaditya Mhatre");
    puts("Clue: A large animal with a trunk.");
    printf("First letter: ");
    fflush(stdout);
    scanf(" %c", &g);
    if (g == word[0] || g == 'E') printf("Correct! It is %s.\n", word);
    else printf("Not correct. It is %s.\n", word);
    return 0;
}
