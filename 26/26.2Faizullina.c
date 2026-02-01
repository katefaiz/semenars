#include <stdio.h>
#include <stdlib.h> 

#include "list.h"


void PrintPrefix(List* head) {
    
    List* current = head->next; 
    
    while (current != NULL) {
        List* prefix = head;
        while (prefix != current) {
            printf("%d ", prefix->elem); 
            prefix = prefix->next;
        }
        
        printf("%d ", current->elem); 
        
        List* rest = head;
        while (rest != NULL) {
            if (rest == current) {
                rest = rest->next;
                continue;
            }
            printf("%d ", rest->elem); 
            rest = rest->next;
        }
        
        printf("\n");
        
        current = current->next;
    }
    return;
}

int main() {

    int n = 0;
    printf("введите кол-во элементов массива\n");
    scanf("%d", &n);
    
    List* head = CreateList(n);
    PrintPrefix(head);

    DestroyList(head);
    return 0;
}