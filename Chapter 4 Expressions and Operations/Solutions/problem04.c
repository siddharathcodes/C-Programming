#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    int result = ((N + 500) / 1000) * 1000;

    printf("%d", result);

    return 0;
}