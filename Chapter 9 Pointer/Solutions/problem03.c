#include <stdio.h>

int main(){
    int N;
    int ar[50];
    int *p;
    int count =0;

    scanf("%d",&N);

    for(p = ar; p < ar+N; p++){
        scanf("%d",p);
    }

    for(p = ar; p < ar + N; p++){
        if (*p == 0)
        {
            break;
        }
        count++;
    }
    printf("%d\n",count);

    return 0;

}