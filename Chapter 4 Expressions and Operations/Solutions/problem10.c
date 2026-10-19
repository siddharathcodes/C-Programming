#include <stdio.h>

int main(void)
{
    int N, M;
    int greater, smaller;

    scanf("%d %d", &N, &M);

    greater = N > M ? N : M;
    smaller = N < M ? N : M;

    printf("%d\n%d", greater / smaller, greater % smaller);

    return 0;
}