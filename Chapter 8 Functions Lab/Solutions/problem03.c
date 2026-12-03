#include <stdio.h>
int sum(int n);
int main(){
    int N;
    scanf("%d", &N);
    int total = 0;

  for (int i = 1; i <= N; i++) {
    total = total + sum(i);
   }
   printf("%d",total);
}

int sum(int n) {
    return n * (n + 1) / 2;
}