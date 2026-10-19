#include <stdio.h>

int main(void)
{
    int N, M, i = 1, gcd = 1;
    scanf("%d %d", &N, &M);

    while (i <= N && i <= M) {
        if (N % i == 0 && M % i == 0)
            gcd = i;
        i++;
    }

    printf("%d", gcd);
    return 0;
}