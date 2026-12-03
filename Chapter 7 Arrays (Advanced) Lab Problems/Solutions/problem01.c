#include <stdio.h>
int main()
{
    int num[5];
    float avg = 0;
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &num[i]);
    }

    for (int i = 0; i < 5; i++)
    {
        avg = avg + num[i];
    }
    avg = avg / 5;

    for (int i = 0; i < 5; i++)
    {
        if (num[i] > avg)
        {
            printf("%d\n", num[i]);
        }
    }
}