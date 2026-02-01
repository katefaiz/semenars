#include <stdio.h>
#include <math.h>
int main() {
  
  for (int i = 0; i < 6; i++) {

    for (char j = 'F'; j >= 'F' - i; j--) {
      printf("%c", j); 
    }

    printf("\n"); 
  }

  return 0;
}