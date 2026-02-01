#include <stdio.h>
#include <stdlib.h> 
#include <math.h>

#include "tree.h"


int TreeIsBalanced(const Node* node) {
    if (node == NULL) {
        return 1; 
    }
    
    int left_height = TreeDepth(node->left);
    int right_height = TreeDepth(node->right);
    

    if (abs(left_height - right_height) <= 1 && TreeIsBalanced(node->left) && TreeIsBalanced(node->right)) {
        return 1;
    }
    
    return 0;
}

int main() {
    int arr[] = {5,3,8,2,4,7,1,6};
    size_t arr_size = sizeof(arr) / sizeof(arr[0]);

    Tree* tree = TreeInit(arr, arr_size);

    printf("Сбалансированность: %d\n", TreeIsBalanced(tree->root));

    TreeDestroy(tree);

    return 0;
}