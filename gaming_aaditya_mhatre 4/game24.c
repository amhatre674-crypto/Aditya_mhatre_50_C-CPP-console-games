#include <stdio.h>
#include <string.h>

int main(void) {
    char ans[20];
    const char seq[] = "5831";
    puts("Player: Aaditya Mhatre");
    printf("Memorise: %s\nEnter sequence: ", seq);
    fflush(stdout);
    scanf("%19s", ans);
    puts(strcmp(ans, seq) == 0 ? "Excellent memory!" : "Sequence mismatch");
    return 0;
}
