#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    int hundreds = (N / 100) % 10;

    printf("%d", hundreds);

    return 0;
}