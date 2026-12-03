#include <stdio.h>

int main(){
    char letters[10];

    for (int i = 0; i < 10; i++) {
    scanf(" %c", &letters[i]);
}

for (int i = 0; i < 10; i++) {
    if (letters[i] >= 'A' && letters[i] <= 'Z') {
       printf("%c ", letters[i]);
    }
}

return 0;

}