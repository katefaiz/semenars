#include <stdio.h>

int main() {
    int arr[] = {-4, 1, -3, 5, 6, -7, 12, -14, 16};
    int len = sizeof(arr) / sizeof(int);
    int answer[len];
    int i = 0;
    int index = 0;
    for (int i = 0; i < len; i++) {
        if (arr[i] > 0) {
            answer[index] = arr[i];
            index++;
        }
    }
    for (int i = 0; i < len; i++) {
        if (arr[i] < 0) {
            answer[index] = arr[i];
            index++;
        }
    }
     for (int i = 0; i < len; i++) {
        printf("%d \n", answer[i]);
    }

    return 0;
}