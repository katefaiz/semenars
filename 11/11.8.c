#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void sedgewick_sort(int arr[], int n, int *swap_count);
int compare(const void *a, const void *b);
void shell_sort(int arr[], int n, int* swap_count);
void insertion_sort(int arr[], int N, int* swap_count);
void selection_sort(int arr[], int n, int* swap_count);
void merge_sort(int arr[], int n, int* swap_count);
void shaker_sort(int arr[], int n, int* swap_count);
void buble_sort(int arr[], int n, int* swap_count);
void print_array(int arr[], int n);
void copy_array(int source[], int dest[], int n);


void generate_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 2000 - 1000; //от -1000 до 999
    }
}


int main() {
    const int ARRAY_SIZE = 200;
    int original[ARRAY_SIZE];
    int test_array[ARRAY_SIZE];
    
    srand(time(NULL));
    
    generate_array(original, ARRAY_SIZE);
    
    
    clock_t start, end;
    double cpu_time_used = 0;
    int swaps = 0;
    
    // 1. Пузырьковая 
    copy_array(original, test_array, ARRAY_SIZE);
    swaps = 0;
    start = clock();
    buble_sort(test_array, ARRAY_SIZE, &swaps);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("1.  сортировка:\n");
    printf("   Время: %.6f секунд\n", cpu_time_used);
    printf("   Перестановок: %d\n\n", swaps);
    
    // 2. Шейкерная 
    copy_array(original, test_array, ARRAY_SIZE);
    swaps = 0;
    start = clock();
    shaker_sort(test_array, ARRAY_SIZE, &swaps);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("2.  сортировка:\n");
    printf("   Время: %.6f секунд\n", cpu_time_used);
    printf("   Перестановок: %d\n\n", swaps);
    
    // 3.  слиянием
    copy_array(original, test_array, ARRAY_SIZE);
    swaps = 0;
    start = clock();
    merge_sort(test_array, ARRAY_SIZE, &swaps);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("3.  слиянием:\n");
    printf("   Время: %.6f секунд\n", cpu_time_used);
    printf("   Перестановок: %d\n\n", swaps);
    
    // 4.  выбором
    copy_array(original, test_array, ARRAY_SIZE);
    swaps = 0;
    start = clock();
    selection_sort(test_array, ARRAY_SIZE, &swaps);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("4.  выбором:\n");
    printf("   Время: %.6f секунд\n", cpu_time_used);
    printf("   Перестановок: %d\n\n", swaps);
    
    // 5.  вставками
    copy_array(original, test_array, ARRAY_SIZE);
    swaps = 0;
    start = clock();
    insertion_sort(test_array, ARRAY_SIZE, &swaps);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("5.  вставками:\n");
    printf("   Время: %.6f секунд\n", cpu_time_used);
    printf("   Перестановок: %d\n\n", swaps);
    
    // 6.  Шелла
    copy_array(original, test_array, ARRAY_SIZE);
    swaps = 0;
    start = clock();
    shell_sort(test_array, ARRAY_SIZE, &swaps);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("6.  Шелла:\n");
    printf("   Время: %.6f секунд\n", cpu_time_used);
    printf("   Перестановок: %d\n\n", swaps);
    
    //7.  Седжвика
    copy_array(original, test_array, ARRAY_SIZE);
    swaps = 0;
    start = clock();
    sedgewick_sort(test_array, ARRAY_SIZE, &swaps);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("7.  Седжвика:\n");
    printf("   Время: %.6f секунд\n", cpu_time_used);
    printf("   Перестановок: %d\n\n", swaps);
    
    return 0;
    
    //8.  qsort
    copy_array(original, test_array, ARRAY_SIZE);
    swaps = 0;
    start = clock();
    qsort(test_array, ARRAY_SIZE, sizeof(int), compare);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("8.  qsort:\n");
    printf("   Время: %.6f секунд\n", cpu_time_used);
    printf("   Перестановок: %d\n\n", swaps);
    
    return 0;
}







void buble_sort(int arr[], int n, int* swap_count) {
    *swap_count = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++ ) {
            if (arr[j] < arr[j + 1]) {
                int save = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = save;
                (*swap_count)++;
            }
        }
    }
}

void shaker_sort(int arr[], int n, int* swap_count) {
    *swap_count = 0;
    int left = 0;
    int right = n - 1;
    int swapped = 1; 
    
    while (left < right && swapped != 0) {
        swapped = 0;
        
        for (int i = left; i < right; i++) {
            if (arr[i] < arr[i + 1]) {
                int save = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = save;
                swapped = 1;
                (*swap_count)++;
            }
        }
        right--; 
        
        for (int i = right; i > left; i--) {
            if (arr[i] > arr[i - 1]) {
                int save = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = save;
                swapped = 1;
                (*swap_count)++;
            }
        }
        left++; 
    }
}

void merge_sort(int arr[], int n, int* swap_count) {
    *swap_count = 0;
    if (n <= 1) return;
    
    int mid = n / 2;
    
    merge_sort(arr, mid, swap_count);
    merge_sort(arr + mid, n - mid, swap_count);
    
    int temp[n];
    int i = 0, j = mid, k = 0;
    
    while (i < mid && j < n) {
        if (arr[i] <= arr[j]) {
            temp[k] = arr[i];
            i++;
        } else {
            temp[k] = arr[j];
            j++;
        }
        k++;
        (*swap_count)++;
    }
    
    while (i < mid) {
        temp[k] = arr[i];
        i++;
        k++;
        (*swap_count)++;
    }
    while (j < n) {
        temp[k] = arr[j];
        j++;
        k++;
        (*swap_count)++;
    }
    
    for (int idx = 0; idx < n; idx++) {
        arr[idx] = temp[idx];
    }
}

void selection_sort(int arr[], int n, int* swap_count) {
    *swap_count = 0;
    for (int i = 0; i < n - 1; i++) {  
        int min_idx = i;  
        for (int j = i + 1; j < n; j++) {  
            if (arr[j] < arr[min_idx]) {  
                min_idx = j;  
            }  
        }  
        if (min_idx != i) {
            int temp = arr[min_idx];  
            arr[min_idx] = arr[i];  
            arr[i] = temp;
            (*swap_count)++;
        }
    }  
}

void insertion_sort(int arr[], int N, int* swap_count) {
    *swap_count = 0;
    for (int i = 1; i < N; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
            (*swap_count)++;
        }
        arr[j + 1] = key;
        (*swap_count)++; 
    }
}

void shell_sort(int arr[], int n, int* swap_count) {
    *swap_count = 0;
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j = 0;
            
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
                (*swap_count)++;
            }
            
            arr[j] = temp;
            (*swap_count)++; // вставка элемента
        }
    }
}

#include <stdio.h>

void sedgewick_sort(int arr[], int n, int *swap_count) {
    *swap_count = 0;
    
    int gaps[20];
    int k = 0;
    for (k = 0; k < 20; k++) {
        int gap;
        if (k % 2 == 0) { 
            gap = 9 * (1 << k) - 9 * (1 << (k / 2)) + 1; 
        } else { 
            gap = 8 * (1 << k) - 6 * (1 << ((k + 1) / 2)) + 1; 
        }
        if (gap > n) break;
        gaps[k] = gap;
    }
    
    for (int g = k - 1; g >= 0; g--) {
        int gap = gaps[g];
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j;
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
                (*swap_count)++;
            }
            arr[j] = temp;
        }
    }
    return;
}


int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

void copy_array(int source[], int dest[], int n) {
    for (int i = 0; i < n; i++) {
        dest[i] = source[i];
    }
}

void print_array(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}