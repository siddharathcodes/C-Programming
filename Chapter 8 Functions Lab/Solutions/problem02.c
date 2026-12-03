#include <stdio.h>

int sum(int n);
int main(){

    int A, B;
    scanf("%d %d", &A, &B);
    int result;

    result = sum(B) - sum(A - 1);

    printf("%d",result);
}

int sum(int n){
   return n * (n + 1) / 2;
}