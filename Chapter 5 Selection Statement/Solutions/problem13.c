
#include <stdio.h>

int main(void)
{
    int korean, english, math;
    double avg;

    scanf("%d %d %d", &korean, &english, &math);

    avg = (korean + english + math) / 3.0;

    printf("%.2f\n", avg);

    if (avg >= 75)
        printf("A");
    else if (avg >= 50)
        printf("B");
    else
        printf("F");

    return 0;
}
