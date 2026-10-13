#include <stdio.h>

int main(void)
{
    char ch;

    scanf("%c", &ch);

    if (ch >= 'A' && ch <= 'Z')
        printf("%c", ch + 32);
    else if (ch >= 'a' && ch <= 'z')
        printf("%c", ch - 32);
    else
        printf("none");

    return 0;
}
