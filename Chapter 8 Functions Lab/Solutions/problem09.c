#include <stdio.h>
#include <limits.h>

int max1 = INT_MIN;
int max2 = INT_MIN;

void update_max(int x);

int main() {
    int x;

    while (1) {
        scanf("%d", &x);

        if (x == 0) {
            break;
        }

        update_max(x);
    }

    printf("%d %d\n", max1, max2);

    return 0;
}

void update_max(int x) {
    if (x >= max1) {
        max2 = max1;
        max1 = x;
    }
    else if (x > max2) {
        max2 = x;
    }
}