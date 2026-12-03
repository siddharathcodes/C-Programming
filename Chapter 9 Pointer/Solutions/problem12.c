
#include <stdio.h>

void addArray(int *a, int *b, int *c, int N) {
    int i;

    for (i = 0; i < N; i++) {
        *(c + i) = *(a + i) + *(b + N - 1 - i);
    }
}

int main() {
    int N;
    int a[20], b[20], c[20];
    int *p;

   
    scanf("%d", &N);

    
    for (p = a; p < a + N; p++) {
        scanf("%d", p);
    }

    
    for (p = b; p < b + N; p++) {
        scanf("%d", p);
    }

   
    addArray(a, b, c, N);

    
    for (p = c; p < c + N; p++) {
        printf("%d ", *p);
    }

    printf("\n");

    return 0;
}
