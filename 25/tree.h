#ifndef TREE_TYPES_H
#define TREE_TYPES_H
#include <math.h>

typedef int TreeElem;

typedef struct Node {
    TreeElem value;
    struct Node* left;
    struct Node* right;
} Node;

typedef struct {
    size_t size;
    Node* root;
} Tree;

typedef enum {
    TREE_NO_ERROR       = 0,
    TREE_MEMORY_ERROR   = 1,
    TREE_FILE_ERROR     = 2
    
}TreeError;

Tree* TreeInit(TreeElem* array, size_t size);
Node* NodeInit(TreeElem value, Node* left, Node* right);
TreeError NodeDestroy(Node* node);
TreeError TreeDestroy(Tree* tree);
TreeError TreeInsertNode(Tree* tree, TreeElem value);
size_t TreeCountNodes(const Node* node);
Node* FindMinNode(Node* node);
Node* TreeFindNode(Node* node, TreeElem value);
int TreeDepth(const Node* node);
int TreeIsEmpty(const Tree* tree);
TreeError TreeDeleteNode(Tree* tree, TreeElem value);
TreeError DeleteNodeWithSubtree(Tree* tree, TreeElem value);
TreeError TraversePostOrder(const Node* node, TreeElem* array, size_t* index);
TreeError TraverseInOrder(const Node* node, TreeElem* array, size_t* index);
TreeError TraversePreOrder(const Node* node, TreeElem* array, size_t* index);
TreeError PrintTree3(const Node* node);
TreeError PrintTree2(const Node* node);
TreeError PrintTree1(const Node* node);

#endif //TREE_TYPES_H