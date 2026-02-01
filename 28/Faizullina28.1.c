#include <stdio.h>
#include <stdlib.h>
#include "list.h"

#include "queue.h"

void QueueCreate(Queue *q) {
    q->front = q->rear = NULL;
    q->items = 0;
    return;
}

int IsEmpty(const Queue *q) {
    return q->front == NULL;
}

void AddInQueue(Queue *q, Item value) {
    Node *new_node = (Node*)malloc(sizeof(Node));
    if (!new_node) {
        printf("Ошибка выделения памяти\n");
        return;
    }
    new_node->elem = value;
    new_node->next = NULL;
    
    if (IsEmpty(q)) {
        q->front = q->rear = new_node;
    } else {
        q->rear->next = new_node;
        q->rear = new_node;
    }
    q->items++;
    return;
}

Item DelFirst(Queue *q) {
    if (IsEmpty(q)) {
        printf("Очередь пуста\n");
        return 0;
    }
    Node *save = q->front;
    Item value = save->elem;
    q->front = q->front->next;
    
    if (q->front == NULL) {
        q->rear = NULL;
    }
    
    free(save);
    q->items--;
    return value;
}

Item QueueFirst(const Queue *q) {
    if (IsEmpty(q)) {
        printf("Очередь пуста\n");
        return 0;
    }
    Item value = q->front->elem;
    return value;
}

int QueueSize(const Queue *q) {
    return q->items;
}

void ClearQueue(Queue *q) {
    Item dummy;
    while (!IsEmpty(q)) {
        DelFirst(q);
    }
    return;
}

void FreeQueue(Queue *q) {
    ClearQueue(q);
    q->items = 0;

    return;
}

void PrintQueue(const Queue *q) {
    Node *current = q->front;
    printf("Очередь начало->конец: ");
    while (current != NULL) {
        printf("%g ", current->elem);
        current = current->next;
    }
    printf("\n");
    return;
}



void PrintMenu() {
    printf("\n=== МЕНЮ ОЧЕРЕДИ ===\n");
    printf("1. Создать новую очередь\n");
    printf("2. Добавить элемент в конец очереди\n");
    printf("3. Удалить элемент из начала очереди\n");
    printf("4. Показать первый элемент\n");
    printf("5. Показать размер очереди\n");
    printf("6. Показать всю очередь\n");
    printf("7. Очистить очередь\n");
    printf("0. Выйти\n");
    printf("Выберите действие: ");
}

// int main() {
//     Queue q;
//     QueueCreate(&q); 
//     int choice, value, count;
    
//     do {
//         PrintMenu();
//         scanf("%d", &choice);
        
//         switch (choice) {
//             case 1: 
//                 ClearQueue(&q);
//                 printf("Сколько элементов добавить в очередь? ");
//                 scanf("%d", &count);
        
//                 for (int i = 0; i < count; i++) {
//                     // printf("Введите элемент %d: ", i + 1);
//                     scanf("%d", &value);
//                     AddInQueue(&q, value);
//                 }
//                 break;
                
//             case 2: 
//                 printf("Введите значение для добавления: ");
//                 scanf("%d", &value);
//                 AddInQueue(&q, value);
//                 PrintQueue(&q);

//                 break;
                
//             case 3: 
//                 if (!IsEmpty(&q)) {
//                     value = DelFirst(&q);
//                 } else {
//                     printf("Очередь пуста, нечего удалять\n");
//                 }
//                 PrintQueue(&q);
//                 break;
                
//             case 4: 
//                 if (!IsEmpty(&q)) {
//                     value = QueueFirst(&q);
//                     printf("Первый элемент: %d\n", value);
//                 } else {
//                     printf("Очередь пуста\n");
//                 }
            
//                 break;
                
//             case 5: 
//                 printf("Размер очереди: %d \n", QueueSize(&q));
//                 break;
                
//             case 6: 
//                 PrintQueue(&q);
//                 break;
                
//             case 7: 
//                 ClearQueue(&q);
//                 printf("Очередь очищена\n");
//                 break;
                
//             case 0: 
//                 break;
                
//             default:
//                 printf("Неверный выбор!\n");
//         }
        
//     } while (choice != 0);
    
//     ClearQueue(&q);
    
//     return 0;
// }


