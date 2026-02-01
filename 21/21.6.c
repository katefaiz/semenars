#include <stdio.h>
#define SIZE 10

int lab(int arr[SIZE][SIZE], int i, int j, int end_i, int end_j) {
    if (i < 0 || j < 0 || i >= SIZE || j >= SIZE || arr[i][j] == 1)
        return 0;
    if (i == end_i && j == end_j) 
        return 1;
    arr[i][j] = 1;

    if (lab(arr, i - 1, j, end_i, end_j)) return 1; 
    if (lab(arr, i, j + 1, end_i, end_j)) return 1; 
    if (lab(arr, i + 1, j, end_i, end_j)) return 1; 
    if (lab(arr, i, j - 1, end_i, end_j)) return 1; 

    return 0;
}


int main() {
    int i = 0, j = 0, end_i = 0, end_j = 0;
    scanf("%d%d%d%d", &i, &j, &end_i, &end_j);

    int arr[SIZE][SIZE] = {
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 1, 0, 0, 1, 0, 0, 0},
        {0, 1, 0, 1, 1, 0, 0, 0, 0, 0},
        {0, 0, 1, 0, 1, 0, 0, 0, 0, 0},
        {0, 0, 0, 1, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 1, 1, 1, 0},
        {0, 0, 0, 0, 0, 0, 1, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 1, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0}
    };

    if (lab(arr, i, j, end_i, end_j) == 1) printf("TRUE\n");
    else                                   printf("FALSE\n");

    return 0;
}








