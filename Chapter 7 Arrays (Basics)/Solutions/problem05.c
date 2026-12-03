#include <stdio.h>
int main(){
    int num[10];
    

    for(int i =0; i<10; i++){
        scanf("%d",&num[i]);
    }
    int max =num[0];
    
    for(int i = 1; i < 10; i++){
        if(num[i] > max){
            max = num[i];
        }
    }
    printf("%d",max);

    return 0;
}