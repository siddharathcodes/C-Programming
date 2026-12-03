#include <stdio.h>
int main(){
int x,y,z;

int *px, *py, *pz, *tmp;

px = &x;
py = &y;
pz = &z;

scanf("%d",px);
scanf("%d",py);
scanf("%d",pz);

tmp = px;
px = pz;
pz = py;
py = tmp;

printf("%d %d %d \n", *px, *py, *pz);

    return 0;
}