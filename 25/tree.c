#include <stdio.h>
#include <stdlib.h> 
#include <assert.h>
#include <math.h>

#include "tree.h"

Tree* TreeInit(TreeElem* array, size_t size) {
    if (array == NULL || size == 0) {
        Tree* tree = (Tree*)calloc(1, sizeof(Tree));
        return tree;
    }

    Tree* tree = (Tree*)calloc(1, sizeof(Tree));
    if (tree == NULL) {
        return NULL;
    }

    for (size_t i = 0; i < size; i++) {
        TreeInsertNode(tree, array[i]);
    }
    //tree->root = array[0];

    return tree;
}


// Прямой 
TreeError PrintTree1(const Node* node) {
    if (node == NULL) {
        return TREE_NO_ERROR;
    }

    printf("%d ", node->value);
    PrintTree1(node->left);
    PrintTree1(node->right);

    return TREE_NO_ERROR;
}

// Симметричный 
TreeError PrintTree2(const Node* node) {
    if (node == NULL) {
        return TREE_NO_ERROR;
    }

    PrintTree2(node->left);
    printf("%d ", node->value);
    PrintTree2(node->right);

    return TREE_NO_ERROR;
}

// Обратный 
TreeError PrintTree3(const Node* node) {
    if (node == NULL) {
        return TREE_NO_ERROR;
    }

    PrintTree3(node->left);
    PrintTree3(node->right);
    printf("%d ", node->value);

    return TREE_NO_ERROR;
}



TreeError TraversePreOrder(const Node* node, TreeElem* array, size_t* index) {
    if (node == NULL) {
        return TREE_NO_ERROR;
    }

    array[(*index)++] = node->value;
    TraversePreOrder(node->left, array, index);
    TraversePreOrder(node->right, array, index);

    return TREE_NO_ERROR;
}

TreeError TraverseInOrder(const Node* node, TreeElem* array, size_t* index) {
    if (node == NULL) {
        return TREE_NO_ERROR;
    }

    TraverseInOrder(node->left, array, index);
    array[(*index)++] = node->value;
    TraverseInOrder(node->right, array, index);

    return TREE_NO_ERROR;
}

TreeError TraversePostOrder(const Node* node, TreeElem* array, size_t* index) {
    if (node == NULL) {
        return TREE_NO_ERROR;
    }

    TraversePostOrder(node->left, array, index);
    TraversePostOrder(node->right, array, index);
    array[(*index)++] = node->value;

    return TREE_NO_ERROR;
}

TreeError TreeInsertNode(Tree* tree, TreeElem value) {
    assert(tree);
    //TreeDump(tree);

    Node* node = NodeInit(value, NULL, NULL);
    if(tree->root == NULL) {
        tree->root = node;
        tree->size = 1;
        return TREE_NO_ERROR;
    }

    Node* current = tree->root;
    Node* parent  = NULL;

    while (current != NULL) {
        parent = current;
        if (node->value <= current->value) {
            current = current->left;
        } else {
            current = current->right;
        }
    }

    if (node->value <= parent->value) {
        parent->left  = node;
    } else {
        parent->right = node;
    }

    tree->size++;
    //TreeDump(tree);

    return TREE_NO_ERROR;
}

TreeError DeleteNodeWithSubtree(Tree* tree, TreeElem value) {
    if (tree == NULL || tree->root == NULL) {
        return TREE_NO_ERROR;
    }

    Node* node_to_del = TreeFindNode(tree->root, value);


    Node* parent = tree->root;
    Node* current = tree->root;
    
    while (current != NULL && current != node_to_del) {
        parent = current;
        if (value < current->value) {
            current = current->left;
        } else {
            current = current->right;
        }
    }

    if (parent->left == node_to_del) {
        parent->left = NULL;
    } else if (parent->right == node_to_del) {
        parent->right = NULL;
    }

    size_t subtree_size = TreeCountNodes(node_to_del);
    NodeDestroy(node_to_del);
    tree->size -= subtree_size;

    return TREE_NO_ERROR;
}

TreeError TreeDeleteNode(Tree* tree, TreeElem value) {
    if (tree == NULL || tree->root == NULL) {
        return TREE_NO_ERROR;
    }

    Node* parent = NULL;
    Node* current = tree->root;

    while (current != NULL && current->value != value) {
        parent = current;
        if (value < current->value) {
            current = current->left;
        } else {
            current = current->right;
        }
    }

    if (current == NULL) {
        return TREE_NO_ERROR; // Узел не найден
    }

    
    if (current->left == NULL && current->right == NULL) {//Узел без детей
        if (parent == NULL) { 
            tree->root = NULL;
        } else if (parent->left == current) {
            parent->left = NULL;
        } else {
            parent->right = NULL;
        }
        free(current);
        tree->size--;
    }
    
    else if (current->left == NULL || current->right == NULL) {// Узел с одним ребенком
        Node* child = (current->left != NULL) ? current->left : current->right;

        if (parent == NULL) { 
            tree->root = child;
        } else if (parent->left == current) {
            parent->left = child;
        } else {
            parent->right = child;
        }
        
        free(current);
        tree->size--;
    }
   
    else { // Узел с двумя детьми
        Node* successor = FindMinNode(current->right);
        int successor_value = successor->value;
        
        TreeDeleteNode(tree, successor_value);
        current->value = successor_value;
    }

    return TREE_NO_ERROR;
}


int TreeIsEmpty(const Tree* tree) {
    return tree == NULL || tree->root == NULL || tree->size == 0;
}


int TreeDepth(const Node* node) {
    if (node == NULL) {
        return 0;
    }

    int left_depth = TreeDepth(node->left);
    int right_depth = TreeDepth(node->right);

    return (left_depth > right_depth ? left_depth : right_depth) + 1;
}

TreeError TreeDestroy(Tree* tree) {
    if (tree == NULL) {
        return TREE_NO_ERROR;
    }
    
    NodeDestroy(tree->root);
    free(tree);
    
    return TREE_NO_ERROR;
}

TreeError NodeDestroy(Node* node) {
    if (node == NULL) {
        return TREE_NO_ERROR;
    }

    NodeDestroy(node->left);
    NodeDestroy(node->right);
    free(node);

    return TREE_NO_ERROR;
}


//--------------------------------------------------------

Node* NodeInit(TreeElem value, Node* left, Node* right) {

    Node* node = (Node*)calloc(1, sizeof(Node));
    if (node == NULL) {
        printf("Calloc error\n");
        return NULL;
    }
    node->left  = left;
    node->right = right;
    node->value = value;

    return node;
}

Node* TreeFindNode(Node* node, TreeElem value) {
    if (node == NULL) {
        return NULL;
    }

    if (value == node->value) {
        return node;
    } else if (value < node->value) {
        return TreeFindNode(node->left, value);
    } else {
        return TreeFindNode(node->right, value);
    }
}

Node* FindMinNode(Node* node) {
    if (node == NULL) {
        return NULL;
    }
    
    while (node->left != NULL) {
        node = node->left;
    }
    return node;
}

size_t TreeCountNodes(const Node* node) {
    if (node == NULL) {
        return 0;
    }
    
    return 1 + TreeCountNodes(node->left) + TreeCountNodes(node->right);
}














