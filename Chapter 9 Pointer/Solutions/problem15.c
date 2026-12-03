
#include <stdio.h>

void ABC(int *p, int k) {
    int *q;
    int *max;
    int temp;

    max = p;

  
    for (q = p + 1; q < p + k; q++) {
        if (*q > *max) {
            max = q;
        }
    }

 
    temp = *p;
    *p = *max;
    *max = temp;
}

int main() {
    int arr[10];
    int *p;

    
    for (p = arr; p < arr + 10; p++) {
        scanf("%d", p);
    }

   
    for (p = arr; p < arr + 9; p++) {
        ABC(p, arr + 10 - p);
    }

    
    for (p = arr; p < arr + 10; p++) {
        printf("%d ", *p);
    }

    printf("\n");

    return 0;
}
