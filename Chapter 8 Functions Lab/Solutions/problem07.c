#include <stdio.h>

int func2(int x, int a, int b, int c);

int main() {
    int x, a, b, c;

    scanf("%d %d %d %d", &x, &a, &b, &c);

    int result = func2(x, a, b, c);

    printf("%d\n", result);

    return 0;
}

int func2(int x, int a, int b, int c) {
    return a * x * x + b * x + c;
}