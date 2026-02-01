#include <stdio.h>

int main() {
int num1, num2, a, b, remainder;

printf("числа: ");
scanf("%d %d", &num1, &num2);
a = num1;
b = num2;

while (b != 0) {
 remainder = a % b; 
 a = b;           
 b = remainder;   
 }

printf(" %d\n", a);

return 0; 
}