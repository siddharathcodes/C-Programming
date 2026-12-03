#include <stdio.h>

int func2(int x, int a, int b, int c);

int main() {
    int x;
    int a1, b1, c1;
    int a2, b2, c2;

    scanf("%d", &x);

    scanf("%d %d %d", &a1, &b1, &c1);
    scanf("%d %d %d", &a2, &b2, &c2);

    int first = func2(x, a1, b1, c1);

    int result = func2(first, a2, b2, c2);

    printf("%d\n", result);

    return 0;
}

int func2(int x, int a, int b, int c) {
    return a * x * x + b * x + c;
}