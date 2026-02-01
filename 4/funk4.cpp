#include <stdio.h>
int funk(int *x);

int funk(int *x) {
    int original_x = *x;
    *x = 0;
    return original_x;

}
int main() {
    int x = 0;
    scanf("%d", &x);
    printf("Сохраненное значение: %d\n", funk(&x));
    printf("Сама переменная: %d\n", x);

    return 0;
}