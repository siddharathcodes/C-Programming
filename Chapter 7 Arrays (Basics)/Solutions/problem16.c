#include <stdio.h>

int main() {
    int N, i;
    char x[10], 
    tmp;
    int a[10];

    scanf("%d", &N);
    scanf("%c", &tmp);                 
    for (i = 0; i < N; i++) 
    scanf("%c", &x[i]);
    scanf("%c", &tmp);                 
    for (i = 0; i < N; i++) 
    scanf("%d", &a[i]);

    for (i = 0; i < N; i++)
        printf("x[%d%%%d]=x[%d]=%c\n", a[i], N, a[i] % N, x[a[i] % N]);

    return 0;
}