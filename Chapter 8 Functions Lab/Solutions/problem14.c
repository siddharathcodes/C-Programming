#include <stdio.h>

int is_prime(int x);
int next_prime(int x);

int main() {
    int N, M;
    scanf("%d %d", &N, &M);

    int current = N;

    for (int i = 1; i <= M; i++) {
        current = next_prime(current);
        printf("%d\n", current);
    }

    return 0;
}

int is_prime(int x) {
    if (x < 2) {
        return 0;
    }

    for (int i = 2; i < x; i++) {
        if (x % i == 0) {
            return 0;
        }
    }

    return 1;
}

int next_prime(int x) {
    x++;

    while (is_prime(x) == 0) {
        x++;
    }

    return x;
}