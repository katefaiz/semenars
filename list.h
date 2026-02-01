#ifndef LIST_TYPES_H
#define LIST_TYPES_H
#include <math.h>

typedef struct list {
    int elem;
    struct list *next;
} List;

List* CreateList(int n);
List* AddFirst(List* head, int value);
List* AddLast(List* head, int value);
List* InsertAfter(List* head, int target, int value);
List* DeleteFirst(List* head);
List* DeleteLast(List* head);
List* DeleteElement(List* head, int value);
void PrintList(List* head);
void SaveToFile(List* head, const char* filename);
List* DestroyList(List* head);
void PrintMenu();

#endif //LIST_TYPES_H