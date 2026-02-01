#include <stdio.h>
union Data{
    unsigned int a;
    unsigned char bytes[4];
    
};


int main() {
    union Data data;
    unsigned int a = 0;
    printf("Введите целое число (unsigned int): ");
    scanf("%u", &a);
    data.a = a;
    printf("Байтовое представление числа %u (0x %x):\n", a, a);
    printf("Байт 0: 0x %02x \n", data.bytes[0]);
    printf("Байт 1: 0x %02x \n", data.bytes[1]);
    printf("Байт 2: 0x %02x \n", data.bytes[2]);
    printf("Байт 3: 0x %02x \n", data.bytes[3]);
    return 0;

    
}
