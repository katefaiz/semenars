// #include <stdio.h>

// void dump_bytes(void* ptr, size_t size) {
//     char* bytes = (char*)ptr; 
//     for (size_t i = 0; i < size; i++) {
//         printf("%02X ", *((char*)ptr + i));
//     }
// }

// int main() {
//     int arr_i[] = {1956785343, 856789343, 956789343, 4523};
//     float arr_f[] = {1.22222, 3.6666, 5.3456, 6.8};
//     double arr_d[] = {3.33333333333333333333333333, 4.55, 5.0, 9.8};
//     for (int i = 0; i < 4; i++) {
//         printf("| %-8u | %-8X | ", arr_i[i], arr_i[i]);
//         dump_bytes((void*)&arr_i[i], sizeof(int));
//         printf("|\n");
//     }
//     for (int i = 0; i < 4; i++) {
//         printf("| %-8u | %-8X | ", arr_f[i], arr_f[i]);
//         dump_bytes((void*)&arr_f[i], sizeof(int));
//         printf("|\n");
//     }
//     for (int i = 0; i < 4; i++) {
//         printf("| %-8u | %-8X | ", arr_d[i], arr_d[i]);
//         dump_bytes((void*)&arr_d[i], sizeof(int));
//         printf("|\n");
//     }
    
//     return 0;
// }

#include <stdio.h>

void dump_bytes(void* ptr, size_t size) {
    for (size_t i = 0; i < size; i++) {
        printf("%02X ", *((unsigned char*)ptr + i));
    }
}

int main() {
    int arr_i[] = {1956785343, 856789343, 956789343, 4523};
    float arr_f[] = {1.22222, 3.6666, 5.3456, 6.8};
    double arr_d[] = {123456.123456, 4.55, 5.0, 9.8};

    printf("== Int ==\n");
    for (int i = 0; i < 4; i++) {
        printf("| %-15d | 0x%-10X | ", arr_i[i], arr_i[i]);
        dump_bytes((void*)&arr_i[i], sizeof(int));
        printf("|\n");
    }

    printf("\n== Float ==\n");
    for (int i = 0; i < 4; i++) {
        printf("| %-15.5f | ", arr_f[i]);
        dump_bytes((void*)&arr_f[i], sizeof(float));
        printf("|\n");
    }

    printf("\n== Double ==\n");
    for (int i = 0; i < 4; i++) {
        printf("| %-15.10f | ", arr_d[i]);
        dump_bytes((void*)&arr_d[i], sizeof(double));
        printf("|\n");
    }

    return 0;
}

