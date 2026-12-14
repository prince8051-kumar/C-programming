#include <stdio.h>

int main(void) {
    int score = 30;
    int *p = &score;

    printf("Start        : score = %d\n", score);

    *p = 50;
    printf("After *p = 50: score = %d\n", score);

    *p = *p + 5;
    printf("After *p + 5 : score = %d\n", score);

    (*p)++;
    printf("After (*p)++ : score = %d\n", score);

    score = 100;
    printf("After score = 100: *p = %d\n", *p);
    return 0;
}
