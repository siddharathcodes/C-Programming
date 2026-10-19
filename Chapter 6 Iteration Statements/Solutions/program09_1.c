#include <stdio.h>

int main(void)
{
    int N, count = 0;
    scanf("%d", &N);

    while (N > 0) {
        if (N % 10 == 3)
            count++;

        N /= 10;
    }

    printf("%d", count);
    return 0;
}