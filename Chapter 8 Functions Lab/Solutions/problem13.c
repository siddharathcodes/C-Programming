#include <stdio.h>

int count_3(int x);

int main() {
    int N;
    scanf("%d", &N);

    int total = 0;

    for (int i = 1; i <= N; i++) {
        total = total + count_3(i);
    }

    printf("%d\n", total);

    return 0;
}

int count_3(int x) {
    int count = 0;

    while (x > 0) {
        if (x % 10 == 3) {
            count++;
        }

        x = x / 10;
    }

    return count;
}