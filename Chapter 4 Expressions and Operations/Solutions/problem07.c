#include <stdio.h>

int main(void)
{
    char ch;
    scanf(" %c", &ch);

    printf("%d", (ch >= 'A' && ch <= 'Z') ||
                 (ch >= 'a' && ch <= 'z'));

    return 0;
}