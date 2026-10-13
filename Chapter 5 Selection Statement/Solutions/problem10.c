
#include <stdio.h>

int main(void)
{
    int korean, english, math;
    double avg;

    scanf("%d %d %d", &korean, &english, &math);

    avg = (korean + english + math) / 3.0;

    if (avg >= 91.5)
        printf("A");
    else if (avg >= 85.5)
        printf("B");
    else if (avg >= 80.5)
        printf("C");
    else
        printf("F");

    if (korean == 100 || english == 100 || math == 100)
        printf("Good");

    if (korean < 60 || english < 60 || math < 60)
        printf("Bad");

    return 0;
}
