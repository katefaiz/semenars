#include <stdio.h>


int funk(int * a, int *n) {
    int i = 0;
    
    while (i < *n - 1 && a[i] < a[i + 1]) {
        i++;
    }
    i += 1;
    
    if (i == *n)
        return 0;
    else 
        return 1;

}

int main() {
    //int a[] = {-4, 1, -3, 5, 6, -7, 12, -14, 16};
    int a[] = { 10, 12, 14, 13, 15, 16, 17, 12, 18, 19, 17, 15};

    int n = sizeof(a) / sizeof(int);
    int p = 0;
     
    if (funk(a, &n) == 0) {
        p += 1;
        for (int i = 0; i < n - 1; i++) {
            p *= (a[i+1] - a[i]);
        }

    }
    else {
        for (int i = 0; i < n - 1; i++) {
            if (a[i+1] < a[i])
                p += 1;
        }
    }

    printf("%d\n", p);

    return 0;
}