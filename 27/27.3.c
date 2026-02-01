// #include <stdio.h>
// #include <stdlib.h>
// #include <math.h>
// #include "stack.h"

// typedef struct {
//     int value;
//     int index;
// } Element;

// Element* create_element(int value, int index) {
//     Element* elem = (Element*)malloc(sizeof(Element));
//     if (elem) {
//         elem->value = value;
//         elem->index = index;
//     }
//     return elem;
// }

// int* find_max_right(int arr[], int n) {
//     int* result = (int*)malloc(n * sizeof(int));
//     Stack stack;
//     stack_create(&stack);
    
//     for (int i = n - 1; i >= 0; i--) {
//         if (stack_empty(&stack)) {//если пустой
//             Element* new_elem = create_element(arr[i], i);
//             stack_push(&stack, (int)new_elem);
//             result[i] = 0; 
//         } else {//если меньше top
//             Element* top_elem = (Element*)stack_get(&stack);
            
//             if (arr[i] < top_elem->value) {
//                 result[i] = top_elem->index - i;
                
//                 Element* new_elem = create_element(arr[i], i);
//                 stack_push(&stack, (int)new_elem);
//             } else {//если больше top
//                 int found = 0;
//                 while (!stack_empty(&stack)) {
//                     top_elem = (Element*)stack_get(&stack);
                    
//                     if (arr[i] < top_elem->value) {
//                         result[i] = top_elem->index - i;
//                         found = 1;
                        
//                         Element* new_elem = create_element(arr[i], i);
//                         stack_push(&stack, (int)new_elem);
//                         break;
//                     } else {
//                         Element* popped = (Element*)stack_pop(&stack);
//                         free(popped);
//                     }
//                 }
                
//                 if (!found) {
//                     result[i] = 0;
                    
//                     Element* new_elem = create_element(arr[i], i);
//                     stack_push(&stack, (int)new_elem);
//                 }
//             }
//         }
//     }
    
//     // while (!stack_empty(&stack)) {
//     //     Element* elem = (Element*)stack_pop(&stack);
//     //     free(elem);
//     // }
    
//     stack_destroy(&stack);
//     return result;
// }

// int* find_max_left(int arr[], int n) {
//     int* result = (int*)malloc(n * sizeof(int));
//     Stack stack;
//     stack_create(&stack);
    
//     for (int i = 0; i < n; i++) {
//         if (stack_empty(&stack)) {
//             Element* new_elem = create_element(arr[i], i);
//             stack_push(&stack, (int)new_elem);
//             result[i] = 0;
//         } else {
//             Element* top_elem = (Element*)stack_get(&stack);
            
//             if (arr[i] < top_elem->value) {
//                 result[i] = i - top_elem->index;
//                 Element* new_elem = create_element(arr[i], i);
//                 stack_push(&stack, (int)new_elem);
//             } else {
//                 int found = 0;
//                 while (!stack_empty(&stack)) {
//                     top_elem = (Element*)stack_get(&stack);
                    
//                     if (arr[i] < top_elem->value) {
//                         result[i] = i - top_elem->index;
//                         found = 1;
//                         Element* new_elem = create_element(arr[i], i);
//                         stack_push(&stack, (int)new_elem);
//                         break;
//                     } else {
//                         Element* popped = (Element*)stack_pop(&stack);
//                         free(popped);
//                     }
//                 }
                
//                 if (!found) {
//                     result[i] = 0;
//                     Element* new_elem = create_element(arr[i], i);
//                     stack_push(&stack, (int)new_elem);
//                 }
//             }
//         }
//     }
    
//     // while (!stack_empty(&stack)) {
//     //     Element* elem = (Element*)stack_pop(&stack);
//     //     free(elem);
//     // }
    
//     stack_destroy(&stack);
//     return result;
// }

// int main() {
//     int arr[] = {13, 12, 15, 11, 9, 12, 16};
//     int n = sizeof(arr) / sizeof(arr[0]);
    
//     int* right_result = find_max_right(arr, n);
    
//     printf("Расстояние до ближайшего большего справа:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d\n", right_result[i]);
//     }
//     printf("\n");
  
   
   
    
//     int* left_result = find_max_left(arr, n);
    
//     printf("\nРасстояние до ближайшего большего слева:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d\n", left_result[i]);
//     }
    
//     free(right_result);
//     free(left_result);
    
//     return 0;
// }



















#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

int* find_max_right(int arr[], int n) {
    int* result = (int*)malloc(n * sizeof(int));
    Stack stack;  
    stack_create(&stack);
    
    for (int i = n - 1; i >= 0; i--) {
        while (!stack_empty(&stack) && arr[stack_get(&stack)] <= arr[i]) {
            stack_pop(&stack);
        }
        
        if (stack_empty(&stack)) {//если пустой
            result[i] = 0;
        } else {
            int top_index = stack_get(&stack);
            result[i] = top_index - i;
        }
        
        stack_push(&stack, i);
    }
    
    stack_destroy(&stack);
    return result;
}

int* find_max_left(int arr[], int n) {
    int* result = (int*)malloc(n * sizeof(int));
    Stack stack; 
    stack_create(&stack);
    
    for (int i = 0; i < n; i++) {
        while (!stack_empty(&stack) && arr[stack_get(&stack)] <= arr[i]) {
            stack_pop(&stack);
        }
        
        if (stack_empty(&stack)) {
            result[i] = 0;
        } else {
            int top_index = stack_get(&stack);
            result[i] = i - top_index;
        }
        
        stack_push(&stack, i);
    }
    
    stack_destroy(&stack);
    return result;
}

int main() {
    int arr[] = {13, 12, 15, 11, 9, 12, 16};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    int* right_result = find_max_right(arr, n);
    
    printf("Расстояние до ближайшего большего справа:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", right_result[i]);
    }
    printf("\n");
    int* left_result = find_max_left(arr, n);
    
    printf("Расстояние до ближайшего большего слева:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", left_result[i]);
    }
    printf("\n");
    
    free(right_result);
    free(left_result);
    
    return 0;
}

