
#include <stdio.h>

int main() {
    int arr[10];
    int count[10] = {0};
    int printed[10] = {0};

    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 10; i++) {

        if (printed[i] == 1) {
            continue;
        }

        count[i] = 1;

        for (int j = i + 1; j < 10; j++) {
            if (arr[i] == arr[j]) {
                count[i]++;
                printed[j] = 1;
            }
        }

        printf("%d %d\n", arr[i], count[i]);
    }

    return 0;
}
