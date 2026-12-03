#include <stdio.h>

int main(){
    int N;
    int i = 0;
    int digit;
    int x[10];

    scanf("%d",&N);
  

    while(N > 0){
        digit = N % 10;
        x[i] = digit;
        N = N / 10;
        i++;
    }
    for(int j =0; j<i; j++){
        printf("%d",x[j]);
    }
    

    return 0;

}