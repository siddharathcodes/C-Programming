#include <stdio.h>
int main(){
int ar[3];
int *p;

for(p = ar; p < ar + 3; p++){
    scanf("%d",p);
}


if(*ar > *(ar + 1)){
    int temp = *ar;
    *ar = *(ar + 1);
    *(ar + 1) = temp;
}

if (*(ar + 1) > *(ar + 2)) {
    int temp = *(ar + 1);
    *(ar + 1) = *(ar + 2);
    *(ar + 2) = temp;
}
if (*ar > *(ar + 1)) {
    int temp = *ar;
    *ar = *(ar + 1);
    *(ar + 1) = temp;
}

printf("%d\n", *(ar + 1));
    return 0;
}