#include <stdio.h>

int main(void)
{
    int M, N;
    scanf("%d %d", &M, &N);

    for (int i = M; i <= N; i++) {
        int factorial = 1;
        printf("%d!=", i);

        for (int j = 1; j <= i; j++) {
            factorial *= j;
            printf("%d", j);

            if (j < i) printf("*");
        }

        printf("=%d", factorial);
        if (i < N) printf("\n");
    }

    return 0;
}