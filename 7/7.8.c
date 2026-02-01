#include <stdio.h>

int main() {
    int arr[10001]; 
    int count = 0;          
    int num;
    char ch;
    
    printf("Введите числа, для завершения введите *\n");
    
    while (count < 10001) {
        if (scanf("%d", &num) == 1) {
            
            int found = 0;
            for (int i = 0; i < count; i++) {
                if (arr[i] == num) {
                    found = 1;
                    break;
                }
            }
            
            if (found == 0) {
                arr[count] = num;
                count++;
            }
        } 
        else {
            if (scanf(" %c", &ch) == 1 && ch == '*') {
                break;
            }
        }
    }
    
    printf("Неповторяющиеся числа: ");
    for (int i = 0; i < count; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}