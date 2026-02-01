#include <stdio.h>

union Data {
    float f;
    double d;
    unsigned char bytes[8];
};


void funk_bytes() {
    union Data data;

    
    printf("Введите float: ");
    scanf("%f", &data.f);
    printf("Байтовое представление: ");
    for (int i = 0; i < 4; i++) {
        printf("0x%02X ", data.bytes[i]);
    }
    printf("\n");
    
    printf("Введите double: ");
    scanf("%lf", &data.d);
    printf("Байтовое представление: ");
    for (int i = 0; i < 8; i++) {
        printf("0x%02X ", data.bytes[i]);
    }
    printf("\n");
}

int main() {
    funk_bytes();
    
    return 0;
}