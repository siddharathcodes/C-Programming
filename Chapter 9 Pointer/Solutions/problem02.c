#include <stdio.h>

int main() {
    char ch[21];
    char *p;

    scanf("%20s", ch);

    p = ch;

    while (*p != '#' && *p != '\0') {
        p++;
    }

    if (*p == '#') {
        while (p > ch) {
            p--;
            printf("%c", *p);
        }
    }

    printf("\n");

    return 0;
}