#include <stdio.h>

int main(void) {
    int a, s = 0;
    puts("Player: Aaditya Mhatre");
    printf("Capital of India? 1 Mumbai 2 New Delhi 3 Pune: ");
    fflush(stdout);
    scanf("%d", &a);
    if (a == 2) ++s;
    printf("Bits in a byte? 1 Four 2 Eight 3 Sixteen: ");
    fflush(stdout);
    scanf("%d", &a);
    if (a == 2) ++s;
    printf("C file extension? 1 .cpp 2 .c 3 .txt: ");
    fflush(stdout);
    scanf("%d", &a);
    if (a == 2) ++s;
    printf("Score %d/3\n", s);
    return 0;
}
