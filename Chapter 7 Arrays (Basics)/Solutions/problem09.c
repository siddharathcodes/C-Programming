#include <stdio.h>

int main() {
    int N;
    int x[10];
    int m = 0;

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        scanf("%1d", &x[i]);
    }

    for (int i = 0; i < N; i++) {
        m = m * 10 + x[i];
    }

    printf("%d\n", m);

    return 0;
}