
#include <stdio.h>

void gcdlcm(int a, int b, int *gcd, int *lcm) {
    int x = a;
    int y = b;
    int temp;

    
    while (y != 0) {
        temp = y;
        y = x % y;
        x = temp;
    }

    *gcd = x;

    
    *lcm = (a * b) / *gcd;
}

int main() {
    int a, b;
    int gcd, lcm;

    scanf("%d %d", &a, &b);

    gcdlcm(a, b, &gcd, &lcm);

    printf("%d %d\n", gcd, lcm);

    return 0;
}
