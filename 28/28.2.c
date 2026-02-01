#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

int main() {
    Queue q;
    int n, k;
    
    printf("n = "); scanf("%d", &n);
    printf("k = "); scanf("%d", &k);
    
    QueueCreate(&q);
    
    for (int i = 1; i <= n; i++) 
        AddInQueue(&q, i);
    
    while (QueueSize(&q) > 1) {
        for (int i = 0; i < k - 1; i++) {
            Item p = DelFirst(&q);
            AddInQueue(&q, p);
        }
        DelFirst(&q);
    }
    
    printf("Последний: %g\n", QueueFirst(&q));
    
    ClearQueue(&q);
    return 0;
}