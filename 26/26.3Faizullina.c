#include <stdio.h>
#include <stdlib.h>

#include "list.h"



void Sort(List* head) {
    List* current = head;
    
    while (current != NULL) {
        if (current->elem > 0) {
            List* next_node = current->next;
            
            while (next_node != NULL) {
                if (next_node->elem > 0 && current->elem > next_node->elem) {
                    int save = current->elem;
                    current->elem = next_node->elem;
                    next_node->elem = save;
                }
                next_node = next_node->next;
            }
        }
        current = current->next;
    }
    return;
}



int main() {
    int n = 0;
    printf("введите кол-во элементов массива\n");
    scanf("%d", &n);
    
    List* head = CreateList(n);
    
    Sort(head);
    
    printf("После сортировки: ");
    PrintList(head);
    
    DestroyList(head);
    
    return 0;
}