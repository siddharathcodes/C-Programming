
#include <stdio.h>

void swap(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int N;
    int arr[50];
    int a, b;
    int *p;

    
    scanf("%d", &N);

    // Read array elements
    for (p = arr; p < arr + N; p++) {
        scanf("%d", p);
    }

    
    scanf("%d %d", &a, &b);

   
    swap(arr + a, arr + b);

    
    for (p = arr; p < arr + N; p++) {
        printf("%d ", *p);
    }

    printf("\n");

    return 0;
}
