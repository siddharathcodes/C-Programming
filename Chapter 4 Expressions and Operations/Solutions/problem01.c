#include <stdio.h>

int main(){
    int num;
    printf("Enter the number between 0 to 99999: ");
    scanf("%d",&num);
    int TTHO = num / 10000;
    int THO = (num % 10000) / 1000;
    int HUN = (num % 1000) / 100;
    int TEN = (num % 100) / 10;
    int ONE = num % 10;

   printf("%dTTHO %dTHO %dHUN %dTEN %d", TTHO, THO, HUN, TEN, ONE);

return 0;

}