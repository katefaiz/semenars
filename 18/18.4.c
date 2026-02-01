#include <stdio.h>


unsigned short pack_date(unsigned char dd, unsigned char mm, unsigned char yy) {
    unsigned short packed = 0;
    
    packed = ((yy & 0b1111111) << 9) | ((mm & 0b1111) << 5) | (dd & 0b11111);          
    
    return packed;
}

void unpack_date(unsigned short packed, unsigned char *dd, unsigned char *mm, unsigned char *yy) {
    unsigned short yy_mask  = 0b1111111000000000;  
    unsigned short mm_mask = 0b0000000111100000;   
    unsigned short dd_mask   = 0b0000000000011111;  
    *yy = (packed & yy_mask) >> 9;     
    *mm = (packed & mm_mask) >> 5;   
    *dd = (packed & dd_mask);          
}    

int main() {
    unsigned char dd, mm, yy;
    scanf("%hhd %hhd %hhd", &dd, &mm, &yy);

    unsigned short packed = pack_date(dd, mm, yy);
    unsigned char un_dd, un_mm, un_yy;
    unpack_date(packed, &un_dd, &un_mm, &un_yy);
    printf("Распакованная дата: %02d.%02d.%02d\n", un_dd, un_mm, un_yy);

    return 0;
}