
#include <stdio.h>

int main() {
    int arr[5];
    int rank[5];

    int *p;
    int *q;

    
    for (p = arr; p < arr + 5; p++) {
        scanf("%d", p);
    }

  
    for (p = arr; p < arr + 5; p++) {
        int count = 0;

        for (q = arr; q < arr + 5; q++) {
            if (*q > *p) {
                count++;
            }
        }

        *(rank + (p - arr)) = count + 1;
    }

    
    for (p = arr; p < arr + 5; p++) {
        printf("%d=r%d ", *p, *(rank + (p - arr)));
    }

    printf("\n");

    return 0;
}
