#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    while (N >= 10) {
        int sum = 0;

        while (N > 0) {
            sum += N % 10;
            N /= 10;
        }

        N = sum;
    }

    printf("%d", N);
    return 0;
}