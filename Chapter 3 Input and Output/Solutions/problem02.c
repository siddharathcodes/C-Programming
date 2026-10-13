#include <stdio.h>
int main(){

    int width, length;
    printf("Enter the value of width and length : ");
    scanf("%d%d",&width,&length);

    int area = width * length;

    printf("%d",area);


    return 0;
}