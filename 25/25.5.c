
#include <stdio.h>
#include <stdlib.h> 
#include <assert.h>
#include <math.h>

#include "tree.h"

size_t CountRightLeaves(const Node* node, int is_right_child) {
    if (node == NULL) {
        return 0;
    }
    
    if (node->left == NULL && node->right == NULL && is_right_child) {
        return 1;
    }
    
    return CountRightLeaves(node->left, 0) + CountRightLeaves(node->right, 1);
}


size_t TreeCountRight(const Tree* tree) {
    if (tree == NULL || tree->root == NULL) {
        return 0;
    }
    
    return CountRightLeaves(tree->root, 0);
}

int main() {
    int arr[] = {15,10,20,8,12,17,25,6,11,16,27};
    size_t arr_size = sizeof(arr) / sizeof(arr[0]);

    Tree* tree = TreeInit(arr, arr_size);

    printf("Дерево: ");
    PrintTree1(tree->root);
    printf("\n");

    printf("Количество правых листьев: %zu\n", TreeCountRight(tree));

    TreeDestroy(tree);
    return 0;
}