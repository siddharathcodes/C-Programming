#include <stdio.h>

int main(){
    char x[10];

for (int i = 0; i < 10; i++) {
    scanf(" %c", &x[i]);
}

for (int i = 0; i < 10; i++) {
    int count = 0;

    for (int j = 0; j < 10; j++) {
        if (x[i] == x[j]) {
            count++;
        }
    }

    if (count == 1) {
        printf("%c ", x[i]);
    }
}
}