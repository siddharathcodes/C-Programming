
#include <stdio.h>

int main() {
    int arr[3][2];

    // Input marks for 3 students
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    // Calculate and print total marks
    for (int i = 0; i < 3; i++) {
        int sum = 0;

        for (int j = 0; j < 2; j++) {
            sum = sum + arr[i][j];
        }

        printf("%d\n", sum);
    }

    return 0;
}
