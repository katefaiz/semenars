#include <stdio.h>

struct Point {
    int x;
    float y;
    char z;
};

void inspect_point(void* p) {
    char* ptr = (char*)p;
    
    int x_val = *(int*)(ptr + 0);           // смещение 0
    float y_val = *(float*)(ptr + sizeof(int)); // смещение после int
    char z_val = *(char*)(ptr + sizeof(int) + sizeof(float)); // смещение после int и float
    
    printf("x = %d\n", x_val);
    printf("y = %.2f\n", y_val);
    printf("z = %c\n", z_val);
}



int main() {
    struct Point point = {10, 3.19999994, 'A'};
    
    inspect_point((void*)&point);
    
    return 0;
}