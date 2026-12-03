#include <stdio.h>

int add(int x, int y);

int main(){
    int N;

    scanf("%d",&N);

    int sum =0;
    for(int i =1; i<=N;i++){
        sum = add(sum ,i);
    }

    printf("%d\n",sum);
    return 0;
}

int add(int x, int y){
    return x + y;
}