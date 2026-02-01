#include <stdio.h>
#include <stdlib.h>

#include "list.h"

List* Reverse(List* head) {
    
    List* prev = NULL;
    List* current = head;
    List* next = NULL;
    
    while (current != NULL) {
        next = current->next;     
        current->next = prev;      
        prev = current;            
        current = next;            
    }
    return prev;  
}

int main() {
    int n = 0;
    printf("введите кол-во элементов массива\n");
    scanf("%d", &n);
    
    List* head = CreateList(n);
    
    head = Reverse(head);
    
    printf("развернутый: ");
    PrintList(head);
    
    DestroyList(head);
    
    return 0;
}