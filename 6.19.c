#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int i;
    int roll1, roll2, sum;
    int counts[13] = {0};
    int totalRolls = 36000;

    srand(time(NULL));

    for (i = 0; i < totalRolls; i++) {
        roll1 = rand() % 6 + 1;
        roll2 = rand() % 6 + 1;
        sum = roll1 + roll2;
        counts[sum]++;
    }

    printf("點數\t次數\t理論比例\n");
    for (i = 2; i <= 12; i++) {
        printf("%2d\t%5d\t%.2f%%\n", i, counts[i], counts[i] * 100.0 / totalRolls);
    }

    return 0;
}