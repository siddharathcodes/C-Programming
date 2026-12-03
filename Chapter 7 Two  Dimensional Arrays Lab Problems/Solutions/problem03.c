#include <stdio.h>

int main(){
    char x[6][5] = {
    {'Z','E','R','O','-'},
    {'O','N','E','-','-'},
    {'T','W','O','-','-'},
    {'T','H','R','E','E'},
    {'F','O','U','R','-'},
    {'F','I','V','E','-'}
};
int number;

for( int i =0; i<3; i++){
    scanf("%d",&number);
    for(int j =0; j<5; j++){
        printf("%c",x[number][j]);
    }
    printf("\n");
}

return 0;
}