#include <stdio.h>

int main(void)
{
    int answer, guess, trials = 0;
    scanf("%d", &answer);

    do {
        scanf("%d", &guess);
        trials++;

        if (guess > answer)
            printf("%d>?\n", guess);
        else if (guess < answer)
            printf("%d<?\n", guess);
        else
            printf("%d==?\n", guess);

    } while (guess != answer);

    printf("%d", trials);
    return 0;
}