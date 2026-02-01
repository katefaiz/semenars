#include <stdio.h>
void funk(void);

void funk(void){
    char ch = '*';
    for(int i = 0; i<20; i++) {
    printf("%c", ch);
    }
}
int main() {
    funk();

    return 0;
}