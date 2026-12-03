#include <stdio.h>

int func1(int x);

int main() {
    int x;
    scanf("%d", &x);

    int result = func1(x);

    printf("%d\n", result);

    return 0;
}

int func1(int x) {
    return 2 * x * x - 5 * x + 1;
}