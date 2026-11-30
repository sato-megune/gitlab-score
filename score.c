#include "score.h"

double average(int scores[], int n)
{
    int i;
    int sum = 0;

    if (n <= 0) {
        return 0.0;
    }
    for (i = 0; i < n; i++) {
        sum += scores[i];
    }
    return (double)sum / n;
}

int max_score(int scores[], int n)
{
    int i;
    int max;

    if (n <= 0) {
        return 0;
    }
    max = scores[0];
    for (i = 1; i < n; i++) {
        if (scores[i] > max) {
            max = scores[i];
        }
    }
    return max;
}

int min_score(int scores[], int n)
{
    int i;
    int min;

    if (n <= 0) {
        return 0;
    }
    min = scores[0];
    for (i = 1; i < n; i++) {
        if (scores[i] < min) {
            min = scores[i];
        }
    }
    return min;
}