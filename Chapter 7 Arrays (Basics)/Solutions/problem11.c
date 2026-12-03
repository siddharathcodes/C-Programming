#include <stdio.h>

int main(){
    float N[10];
   

    for(int i = 0; i<10; i++){
        scanf("%f",&N[i]);
    }

     float s = N[0];
    for(int i =0; i < 10; i++){
        if(N[i] < s){
            s = N[i];
        }

       
    }
     printf("%.1f ",s);
}