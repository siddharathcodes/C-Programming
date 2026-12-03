#include <stdio.h>

int arrsum(int x[], int S, int E);

int main(){

    int N,S,E;
    int x[100];

    scanf("%d %d %d", &N, &S, &E);
    for(int i=0; i<N; i++){
        scanf("%d",&x[i]);
    }

        int result = arrsum(x, S, E);
        printf("%d\n", result);
    return 0;
}

int arrsum(int x[], int S, int E){

    int sum = 0;
    for(int i = S; i<=E; i++){
        sum = sum + x[i];
    }
    return sum;
}