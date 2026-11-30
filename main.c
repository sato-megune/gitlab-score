#include <stdio.h>
#include "score.h"

int main(void)
{
    int scores[] = {85, 92, 78, 95, 88};
    int n = sizeof(scores) / sizeof(scores[0]);

    printf("count   : %d\n", n);
    printf("average : %.2f\n", average(scores, n));
    printf("max     : %d\n", max_score(scores, n));
    printf("min     : %d\n", min_score(scores, n));
    printf("median  : %.2f\n", median(scores, n));
    return 0;
}