#include "score.h"

double average(int scores[], int n)
{
    int i;
    double sum = 0.0;

    if (n <= 0) {
        return 0.0;
    }
    for (i = 0; i < n; i++) {
        sum += scores[i];
    }
    return sum / (double)n;   /* 显式转换分母，避免整型除法 */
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
double median(int scores[], int n)
{
    int i, j, t;
    int buf[256];

    if (n <= 0) {
        return 0.0;
    }
    if (n > 256) {
        n = 256;
    }
    for (i = 0; i < n; i++) {
        buf[i] = scores[i];
    }
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (buf[j] > buf[j + 1]) {
                t = buf[j];
                buf[j] = buf[j + 1];
                buf[j + 1] = t;
            }
        }
    }
    if (n % 2 == 1) {
        return buf[n / 2];
    }
    return (buf[n / 2 - 1] + buf[n / 2]) / 2.0;
}