#include <stdio.h>
#include <math.h>

int isArm(int n) {
    int cnt = 0;
    int summ = 0;

    for (int i = n; i > 0; i /= 10) {
        cnt++;
    }
    for (int i = n; i > 0; i /= 10) {
        int ost = i % 10;
        summ += pow(ost, cnt);
    }
    if (summ == n)
        printf("Да\n");
    else
        printf("Нет\n");
    return 0;

}

int main() {
    int n;
    scanf("%d", &n);
    isArm(n);
    return 0;
}