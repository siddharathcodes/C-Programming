#include <stdio.h>

int main(void)
{
    int N, sum = 0, count = 0;
    double average;

    scanf("%d", &N);

    while (1) {
        if (N <= 0)
            break;

        if (N > 100) {
            scanf("%d", &N);
            continue;
        }

        sum += N;
        count++;

        scanf("%d", &N);
    }

    average = count > 0 ? (double)sum / count : 0.0;

    printf("%d %.2f %d", sum, average, count);
    return 0;
}