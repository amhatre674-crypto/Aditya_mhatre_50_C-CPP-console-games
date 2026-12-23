#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int obs, lane;
    puts("Player: Aaditya Mhatre");
    srand((unsigned)time(NULL));
    obs = rand() % 3 + 1;
    printf("Choose lane 1-3: ");
    fflush(stdout);
    scanf("%d", &lane);
    printf("Obstacle lane %d\n", obs);
    if (lane < 1 || lane > 3) puts("Invalid");
    else if (lane == obs) puts("Collision");
    else puts("Dodged!");
    return 0;
}
