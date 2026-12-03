#include <stdio.h>

int answer[3];

int count_strike(int x, int y, int z);
int count_ball(int x, int y, int z);

int main() {
    scanf("%d %d %d", &answer[0], &answer[1], &answer[2]);

    int x, y, z;

    while (1) {
        scanf("%d %d %d", &x, &y, &z);

        int strike = count_strike(x, y, z);
        int ball = count_ball(x, y, z);

        printf("%dS%dB\n", strike, ball);

        if (strike == 3) {
            break;
        }
    }

    return 0;
}

int count_strike(int x, int y, int z) {
    int count = 0;

    if (x == answer[0]) {
        count++;
    }

    if (y == answer[1]) {
        count++;
    }
    if (z == answer[2]) {
        count++;
    }
    

    return count;
}

int count_ball(int x, int y, int z) {
    int count = 0;

    if (x == answer[1] || x == answer[2]) {
        count++;
    }

    if (y == answer[0] || y == answer[2]) {
        count++;
    }

    if (z == answer[0] || z == answer[1]) {
        count++;
    }

    return count;
}