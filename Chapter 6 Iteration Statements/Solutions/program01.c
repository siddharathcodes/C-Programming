#include <stdio.h>

int main(void)
{
    int N, i = 1, first = 1;
    scanf("%d", &N);

    while (i <= N) {
        if (N % i == 0) {
            if (!first) printf(" ");
            printf("%d", i);
            first = 0;
        }
        i++;
    }

    return 0;
}