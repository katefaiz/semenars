#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

double QueueSum(const Queue *q) {
    double sum = 0;
    Node *current = q->front;
    while (current != NULL) {
        sum += current->elem;
        current = current->next;
    }
    return sum;
}

Queue* CopyQueue(const Queue *q) {
    Queue *copy = (Queue*)malloc(sizeof(Queue));
    QueueCreate(copy);
    
    Node *current = q->front;
    while (current != NULL) {
        AddInQueue(copy, current->elem);
        current = current->next;
    }
    
    return copy;
}

void SortQueue(Queue *q) {
    if (QueueSize(q) <= 1) {
        return; 
    }
    
    int swapped;
    do {
        swapped = 0;
        Node *current = q->front;
        Node *prev = NULL;
        
        while (current != NULL && current->next != NULL) {
            if (current->elem < current->next->elem) {
                Item temp = current->elem;
                current->elem = current->next->elem;
                current->next->elem = temp;
                swapped = 1;
            }
            current = current->next;
        }
    } while (swapped);
}

void AddAverageToQueue(Queue *q) {
    if (IsEmpty(q)) {
        printf("Очередь пуста, нельзя вычислить среднее\n");
        return;
    }
    
    double sum = QueueSum(q);
    double average = sum / QueueSize(q);
    
    AddInQueue(q, (Item)average);
    
}

void PrintQueueFloat(const Queue *q) {
    if (IsEmpty(q)) {
        printf("Очередь пуста\n");
        return;
    }
    
    Node *current = q->front;
    while (current != NULL) {
        printf("%0.2f ", (double)current->elem);
        current = current->next;
    }
    printf("\n");
}

int main() {
    Queue q;
    QueueCreate(&q);

    double test_data[] = {1,2,3,4,5};
    int n = sizeof(test_data) / sizeof(test_data[0]);
    
    for (int i = 0; i < n; i++) {
        AddInQueue(&q, (Item)test_data[i]);
    }
    
    printf("Исходная очередь:\n");
    PrintQueueFloat(&q);
    
    SortQueue(&q);
    printf("Отсортированная очередь:\n");
    PrintQueueFloat(&q);
    
    AddAverageToQueue(&q);
    SortQueue(&q);
    printf("Очередь после добавления среднего:\n");
    PrintQueueFloat(&q);
    
    ClearQueue(&q);
    return 0;
}
