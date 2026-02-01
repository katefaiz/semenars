#include <stdio.h>

#include "list.h"

int main() {
    List* head = NULL;
    int choice, value, target;
    char filename[100];
    
    do {
        PrintMenu();
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                head = DestroyList(head);
                head = CreateList(10);
                break;
                
            case 2:
                printf("Введите значение для добавления: ");
                scanf("%d", &value);
                head = AddFirst(head, value);
                break;
                
            case 3:
                printf("Введите значение для добавления: ");
                scanf("%d", &value);
                head = AddLast(head, value);
                break;
                
            case 4:
                printf("Введите значение, после которого вставить: ");
                scanf("%d", &target);
                printf("Введите значение для вставки: ");
                scanf("%d", &value);
                head = InsertAfter(head, target, value);
                break;
                
            case 5:
                head = DeleteFirst(head);
                //PrintList(head);
                break;
                
            case 6:
                head = DeleteLast(head);
                //PrintList(head);
                break;
                
            case 7:
                printf("Введите значение для удаления: ");
                scanf("%d", &value);
                head = DeleteElement(head, value);
                break;
                
            case 8:
                printf("Введите имя файла: ");
                scanf("%s", filename);
                SaveToFile(head, filename);
                break;
                
            case 9:
                PrintList(head);
                break;
                
            case 10:
                head = DestroyList(head);
                break;
                
            case 0:
                head = DestroyList(head);
                break;
                
            default:
                printf("error\n");
        }
        PrintList(head);
    } while (choice != 0);
    
    return 0;
}