#include <stdio.h>
#include "score.h"

static void check(const char *name, int ok)
{
    printf("%-24s %s\n", name, ok ? "PASS" : "FAIL");
}

int main(void)
{
    int data[] = {60, 70, 80};
    int empty[1] = {0};

    check("average(60,70,80)==70", average(data, 3) == 70.0);
    check("max_score==80", max_score(data, 3) == 80);
    check("min_score==60", min_score(data, 3) == 60);
    check("average(empty)==0", average(empty, 0) == 0.0);
    return 0;
}