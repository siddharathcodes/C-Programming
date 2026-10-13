#include <stdio.h>

int main(void)
{
    int n, m;

    scanf("%d", &n);
    scanf("%d", &m);

    if (m == n)
        printf("RIGHT");
    else if (m < n)
    {
        printf("UP\n");

        scanf("%d", &m);

        if (m == n)
            printf("RIGHT");
        else if (m < n)
            printf("UP");
        else
            printf("DOWN");
    }
    else
    {
        printf("DOWN\n");

        scanf("%d", &m);

        if (m == n)
            printf("RIGHT");
        else if (m < n)
            printf("UP");
        else
            printf("DOWN");
    }

    return 0;
}
