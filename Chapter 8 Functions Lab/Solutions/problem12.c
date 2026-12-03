#include <stdio.h>

void print_line(int x, int y, int z);

int main() {
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        int spaces = N - i;
        int stars = 2 * i - 1;

        print_line(spaces, stars, spaces);
    }

    return 0;
}   

void print_line(int x, int y, int z) {
    for (int i = 1; i <= x; i++) {
        printf(" ");
    }

    for (int i = 1; i <= y; i++) {
        printf("*");
    }

    for (int i = 1; i <= z; i++) {
        printf(" ");
    }

    printf("\n");
}