
#include <stdio.h>

void strcopy(char *a, char *b) {
    int i;

    for (i = 0; i < 6; i++) {
        *(b + i) = *(a + i);
    }

    *(b + 6) = '\0';
}

int main() {
    char a[100];
    char b[7];
    char *p;

    
    scanf("%99s", a);

    
    strcopy(a, b);

    
    for (p = b; *p != '\0'; p++) {
        printf("%c", *p);
    }

    printf("\n");

    return 0;
}
