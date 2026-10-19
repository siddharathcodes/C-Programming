#include <stdio.h>

int main(void)
{
    int N, value = 1;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        printf(" ");

        for (int j = 1; j <= i; j++) {
            printf("%d", value);
            value = (value + 1) % 10;

            if (j < i) printf(" ");
        }

        if (i < N) printf("\n");
    }

    return 0;
}