#include <stdio.h>
#include <math.h>




int main() {
  int n = 0;

  printf("число: ");
  scanf("%d", &n);

  for (int a = 1; a * a <= n; a++) {
    for (int b = a; b * b <= n - a * a; b++) {
      for (int c = b; c * c <= n - a * a - b * b; c++) { 
        int d_squared = n - a * a - b * b - c * c;
        int d = (int)sqrt(d_squared); 

        if (d * d == d_squared && d >= c) { 
          printf("%d = %d^2 + %d^2 + %d^2 + %d^2\n", n, a, b, c, d);
          return 0; 
        }
      }
    }
  }

  
  return 0;
}