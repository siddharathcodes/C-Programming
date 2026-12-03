
#include <stdio.h>

int main() {
    char arr[6];
    char temp;

    scanf("%5s", arr);

    for (int i = 0; i < 5; i++) {

        printf("%s\n", arr);

        temp = arr[4];

        for (int j = 4; j > 0; j--) {
            arr[j] = arr[j - 1];
        }

        arr[0] = temp;
    }

    return 0;
}
