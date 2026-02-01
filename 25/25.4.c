#include <stdio.h>
#include <stdlib.h> 
#include <math.h>
#include "tree.h"


TreeError TreeInvert(Node* node) {
    if (node == NULL) {
        return TREE_NO_ERROR;
    }
    
    Node* temp = node->left;
    node->left = node->right;
    node->right = temp;
    
    TreeInvert(node->left);
    TreeInvert(node->right);
    
    return TREE_NO_ERROR;
}

TreeError TreeInvertTree(Tree* tree) {
    if (tree == NULL) {
        return TREE_NO_ERROR;
    }
    return TreeInvert(tree->root);
}

int main() {
    int arr[] = {15,10,20,8,12,17,25,6,11,16,27};
    size_t arr_size = sizeof(arr) / sizeof(arr[0]);

    Tree* tree = TreeInit(arr, arr_size);

    printf("Исходное дерево: ");
    PrintTree1(tree->root);
    printf("\n");

    TreeInvertTree(tree);

    printf("Инвертированное дерево: ");
    PrintTree1(tree->root);
    printf("\n");

    TreeDestroy(tree);
    return 0;
}