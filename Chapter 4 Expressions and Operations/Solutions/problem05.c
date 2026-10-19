#include <stdio.h>

int main(void)
{
    double circumference;
    double radius, area;
    int roundedArea;

    scanf("%lf", &circumference);

    radius = circumference / (2 * 3.14);
    area = 3.14 * radius * radius;

    roundedArea = (int)(area + 0.5);

    printf("%d", roundedArea);

    return 0;
}