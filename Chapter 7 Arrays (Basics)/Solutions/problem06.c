#include <stdio.h>

int main(){
    int num[10];

    for(int i =0; i<10; i++){
        scanf("%d",&num[i]);
    }

    int count=0;
    for (int i =0; i<10;i++){
        for(int j=0; j<10; j++){
            if (num[j] > num[i])
            {
                count++;
            }
               
        }
         printf("%d ", count);
                count = 0;
    }
}