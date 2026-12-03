#include <stdio.h>

int main() {
    int num[10];

    int count1 = 0;
    int count2 = 0;
    int count3 = 0;

   
    for (int i = 0; i < 10; i++) {
        scanf("%d", &num[i]);
    }

    
    for (int i = 0; i < 10; i++) {
        if (num[i] == 1) {
            count1++;
        }
        else if (num[i] == 2) {
            count2++;
        }
        else if (num[i] == 3) {
            count3++;
        }
    }

    
    printf("1:");
    for (int i = 0; i < count1; i++) {
        printf("*");
    }
    printf("\n");


    printf("2:");
    for (int i = 0; i < count2; i++) {
        printf("*");
    }
    printf("\n");

    
    printf("3:");
    for (int i = 0; i < count3; i++) {
        printf("*");
    }
    printf("\n");

    return 0;
}