#include <stdio.h>

int main(){
        int num[5];
        for (int i = 0; i < 5; i++) {
        scanf("%d", &num[i]);
    }
      int largest, second;
      if (num[0] > num[1]) {
        largest = num[0];
        second = num[1];
    } else {
        largest = num[1];
        second = num[0];
    }

      for (int i = 2; i < 5; i++) {
        if (num[i] > largest) {
            second = largest;
            largest = num[i];
        }
        else if (num[i] > second) {
            second = num[i];
        }
    }
    printf("%d\n", largest);
    printf("%d\n", second);

    return 0;
}