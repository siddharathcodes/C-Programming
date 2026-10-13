#include <stdio.h>

int main(){
    double number;
    int num;
    printf("Enter the number: ");
    
    scanf("%lf",&number);
    num = number + 0.5;

    printf("%d",num);
    return 0;
}
