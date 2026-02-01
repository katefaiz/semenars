#include <stdio.h>
#include <stdlib.h>

void mul(int *arr, int *len, int x) {
    int carry = 0; // перенос
    
    for (int i = 0; i < *len; i++) {
        int prod = arr[i] * x + carry;
        arr[i] = prod % 10;
        carry = prod / 10;
    }
    
    while (carry > 0) {
        arr[*len] = carry % 10;
        carry /= 10;
        (*len)++;
    }
    return;
}

void factorial(int n) {
    int arr[10000] = {0};
    int len = 1;
    arr[0] = 1; //факториал 0 = 1
    
    for (int i = 2; i <= n; i++) {
        mul(arr, &len, i);
    }

    for (int i = len - 1; i >= 0; i--) {
        printf("%d", arr[i]);
    }
    printf("\n");
    return;
}

int main() {
    int n = 0;
    printf("Введите число \n");
    scanf("%d", &n);
    factorial(n);

    return 0;
}