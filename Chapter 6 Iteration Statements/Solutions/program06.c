#include <stdio.h>

int main(void)
{
    int N, i = 0;
    scanf("%d", &N);

    while (i < N) {
        for (int j = 0; j < N; j++) {
            printf("%d", (i + j + 1) % 10);
            if (j < N - 1) printf(" ");
        }

        if (i < N - 1) printf("\n");
        i++;
    }

    return 0;
}