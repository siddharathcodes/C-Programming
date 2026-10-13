#include <stdio.h>

int main(void)
{
    int a, b, c;
    int x, y, z;
    int strike = 0, ball = 0;

    scanf("%d %d %d", &a, &b, &c);
    scanf("%d %d %d", &x, &y, &z);

    if (a == x)
        strike++;
    else if (a == y || a == z)
        ball++;

    if (b == y)
        strike++;
    else if (b == x || b == z)
        ball++;

    if (c == z)
        strike++;
    else if (c == x || c == y)
        ball++;

    printf("%dS%dB", strike, ball);

    return 0;
}
