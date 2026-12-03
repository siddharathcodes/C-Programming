#include <stdio.h>

int main(){
    float num[10];
    for(int i = 0; i < 10; i++){
        scanf("%f",&num[i]);
    }
    
    for (int i = 0; i < 10; i++){
        if(num[i] > 0){
            printf("%.1f ",num[i]);
        }
    }

    return 0;

}