#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include "tree.h"

void FindMinValue(const Node* node, TreeElem* min_val) {
    if (node == NULL) {
        return;
    }
    
    if (node->value < *min_val) {
        *min_val = node->value;
    }
    
    FindMinValue(node->left, min_val);
    FindMinValue(node->right, min_val);
    return;
}

void CountValue(const Node* node, TreeElem value, int* count) {
    if (node == NULL) {
        return;
    }
    
    if (node->left == NULL && node->right == NULL) {
        if (node->value == value) {
            (*count)++;
        }
        return;
    }
    
    CountValue(node->left, value, count);
    CountValue(node->right, value, count);
    return;
}

void FindAndCount(const Tree* tree) {
    if (tree == NULL || tree->root == NULL) {
        printf("Дерево пустое\n");
        return;
    }
    
    TreeElem min_value = INT_MAX;
    FindMinValue(tree->root, &min_value);
    
    int cnt = 0;
    CountValue(tree->root, min_value, &cnt);
    
    printf("Мин значение: %d\n", min_value);
    printf("Кол-во листьев: %d\n", cnt);
    return;
}

int main() {
    TreeElem arr[] = {15,10,20,8,12,17,25,6,11,16,27}; 
    Tree* tree = TreeInit(arr, 9);
    
    FindAndCount(tree);
    
    TreeDestroy(tree);
    return 0;
}