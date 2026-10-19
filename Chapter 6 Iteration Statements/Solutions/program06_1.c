#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        printf(" ");

        for (int j = 0; j < N; j++) {
            if (j == i || j == N - 1 - i)
                printf("X");
            else
                printf("O");

            if (j < N - 1) printf(" ");
        }

        if (i < N - 1) printf("\n");
    }

    return 0;
}