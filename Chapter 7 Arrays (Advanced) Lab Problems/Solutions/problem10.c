
#include <stdio.h>

int main() {
    int arr[5];
    int rank[5];

    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 5; i++) {
        rank[i] = 1;

        for (int j = 0; j < 5; j++) {
            if (arr[j] > arr[i]) {
                rank[i]++;
            }
        }
    }

    for (int i = 0; i < 5; i++) {
        printf("%d=r%d ", arr[i], rank[i]);
    }

    printf("\n");

    return 0;
}
