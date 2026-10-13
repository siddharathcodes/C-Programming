#include <stdio.h>

int main(void)
{
    int n;

    scanf("%d", &n);

    if (n % 2 == 0 && n % 3 == 0 && n % 5 == 0)
        printf("A");
    else if (n % 2 == 0 && n % 3 == 0)
        printf("B");
    else if (n % 2 == 0 && n % 5 == 0)
        printf("C");
    else if (n % 3 == 0 && n % 5 == 0)
        printf("D");
    else if (n % 2 == 0 || n % 3 == 0 || n % 5 == 0)
        printf("E");
    else
        printf("N");

    return 0;
}
