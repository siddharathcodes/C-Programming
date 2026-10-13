#include <stdio.h>
int main(){

    float width, length;
    printf("Enter the value of width and length : ");
    scanf("%f%f",&width,&length);

    float area = width * length;

    printf("%f",area);


    return 0;
}