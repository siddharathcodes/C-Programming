#include <stdio.h>

int main(void)
{
    int N, count = 0;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        int value = i;

        while (value > 0) {
            if (value % 10 == 3)
                count++;

            value /= 10;
        }
    }

    printf("%d", count);
    return 0;
}