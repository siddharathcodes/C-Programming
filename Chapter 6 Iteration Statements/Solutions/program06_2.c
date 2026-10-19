#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        printf(" ");

        for (int j = 0; j < N; j++) {
            int digit = (i * N + j + 1) % 10;
            printf("%d", digit);

            if (j < N - 1) printf(" ");
        }

        if (i < N - 1) printf("\n");
    }

    return 0;
}