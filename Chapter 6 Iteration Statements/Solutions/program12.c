#include <stdio.h>

int main(void)
{
    int N, i = 1, sum = 0;
    scanf("%d", &N);

    for (;;) {
        if (i > N)
            break;

        sum += i;
        i++;
    }

    printf("%d", sum);
    return 0;
}