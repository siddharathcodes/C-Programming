
#include <stdio.h>

int main() {
    char answer[4];
    char guess;
    char display[4] = {'_', '_', '_', '\0'};

    scanf("%3s", answer);
    getchar();

    for (int i = 0; i < 5; i++) {

        scanf("%c", &guess);
        getchar();

        for (int j = 0; j < 3; j++) {
            if (guess == answer[j]) {
                display[j] = guess;
            }
        }

        printf("%c %c %c\n", display[0], display[1], display[2]);

        if (display[0] == answer[0] &&
            display[1] == answer[1] &&
            display[2] == answer[2]) {
            break;
        }
    }

    return 0;
}
