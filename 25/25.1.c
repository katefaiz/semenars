
#include <stdio.h>
#include <stdlib.h> 
#include <assert.h>
#include <math.h>

#include "tree.h"

int main() {
    int arr[] = {7,3,12,1,5,9,15};
    size_t arr_size = sizeof(arr) / sizeof(arr[0]);

    Tree* tree = TreeInit(arr, arr_size);

    printf("Пустота: %d\n", TreeIsEmpty(tree));
    printf("Глубина: %d\n", TreeDepth(tree->root));


    PrintTree1(tree->root);
    printf("\n");
    PrintTree2(tree->root);
    printf("\n");
    PrintTree3(tree->root);
    printf("\n");

    printf("Вставка\n");
    TreeInsertNode(tree, 7);
    PrintTree1(tree->root);
    printf("\n");
    
    printf("Удаление\n");
    TreeDeleteNode(tree, 12);
    PrintTree1(tree->root);
    printf("\n");

    printf("Удаление с поддеревом \n");
    DeleteNodeWithSubtree(tree, 3);
    PrintTree1(tree->root);


    TreeDestroy(tree);

    return 0;
}