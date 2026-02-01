#include <stdio.h>
#include <stdlib.h>
enum Hod {
    CAN = 0,  
    CANNOT = 1
};

enum Hod hod(int x1, int y1, int x2, int y2) {
    if ((x1 == x2) || (y1 == y2) || (abs(x2 - x1) == abs(y2 - y1)))
        return CAN;
    else return CANNOT;
}

// int char_to_int(char col) {
//     return col - 'A'; 
// }

int main() {
    int x1 = 2, y1 = 2, x2 = 6, y2 = 7; 
    if (hod(x1, y1, x2, y2) == CAN)
        printf("Может \n");
    else printf("Не может \n");
   

    return 0;
}