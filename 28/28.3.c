#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

Queue* MergeQueues(Queue *q1, Queue *q2) {
    Queue *result = (Queue*)malloc(sizeof(Queue));
    QueueCreate(result);
    
    while (!IsEmpty(q1) && !IsEmpty(q2)) {
        if (QueueFirst(q1) <= QueueFirst(q2)) {
            AddInQueue(result, QueueFirst(q1));
            DelFirst(q1);
        } else {
            AddInQueue(result, QueueFirst(q2));
            DelFirst(q2);
        }
    }
    
    while (!IsEmpty(q1)) {
        AddInQueue(result, QueueFirst(q1));
        DelFirst(q1);
    }
    
    while (!IsEmpty(q2)) {
        AddInQueue(result, QueueFirst(q2));
        DelFirst(q2);
    }
    
    return result;
}


int main() {
    Queue q1;
    QueueCreate(&q1);
    AddInQueue(&q1, 1);
    AddInQueue(&q1, 3);
    AddInQueue(&q1, 5);
    AddInQueue(&q1, 7);
    AddInQueue(&q1, 9);
    
    Queue q2;
    QueueCreate(&q2);
    AddInQueue(&q2, 2);
    AddInQueue(&q2, 4);
    AddInQueue(&q2, 6);
    AddInQueue(&q2, 8);
    AddInQueue(&q2, 10);
    
    Queue *merged = MergeQueues(&q1, &q2);
    
    printf("Объединенная:    ");
    PrintQueue(merged);
    
    ClearQueue(&q1);
    ClearQueue(&q2);
    FreeQueue(merged);
    free(merged);
    
    return 0;
}