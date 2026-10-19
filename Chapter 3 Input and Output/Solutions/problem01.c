#include <stdio.h>

int main()
{
    int hexadecimal;
    printf("Enter the Hexadecimal Value: ");
    scanf("%x", &hexadecimal);

    printf("decimal number = %d\n", hexadecimal);
    printf("octal number = %o", hexadecimal);


    return 0;
}