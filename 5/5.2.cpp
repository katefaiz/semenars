#include <stdio.h>
#include <math.h>

int funk(int n, int k) {
    int new_n = 0;
    int raz = 1;
    int cnt = -1;
    while (n > 0) {
        new_n += (n % k) * raz;
        raz *= 10;
        n /= k;
        cnt += 1;
    }
    int stepen = 0;
    while (new_n % 10 == 0) {
        new_n /= 10;
        stepen += 1;
    }

    if (cnt == stepen && stepen != 0)
        printf("YES, %d\n", stepen);
    else 
        printf("NO\n");
    return stepen;

}


int main(){
    int n = 0;
    int k = 0;
    scanf("%d", &n);
    scanf("%d", &k);
    funk(n, k);

    //printf("%d\n", funk(n, k));
    return 0;
}