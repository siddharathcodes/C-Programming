#include <stdio.h>

int main(){

    int num[10];
    for(int i = 0; i<10; i++){
        scanf("%d",&num[i]);
    }
    for(int i =0; i<10; i++){
        int found =0;
        for(int j=0; j<i; j++){
            if(num[i] == num[j]){
                found=1;
                break;
            }
        }
        if(found == 0){
            printf("%d ",num[i]);
        }
    }
}