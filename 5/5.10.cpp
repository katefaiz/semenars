#include <stdio.h>

int main() {
  int num1, num2, gcd, i;

  printf(" числа: ");
  scanf("%d %d", &num1, &num2);
  int smaller = (num1 < num2) ? num1 : num2;
  for (i = smaller; i >= 1; i--) {
    if (num1 % i == 0 && num2 % i == 0) {
      gcd = i;  
      break; 
    }
  }
  printf(" %d\n",  gcd);

  return 0;
}
