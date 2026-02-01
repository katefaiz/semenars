#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

#define OPEN_HOUR 8
#define CLOSE_HOUR 20
#define FIRST_WINDOW_OPEN 0
#define SECOND_WINDOW_OPEN 5
#define SERVICE_TIME 10

int main() {
    int num_clients = 0;
    printf("Сколько человек стоит перед клиентом? ");
    scanf("%d", &num_clients);
    
    Queue q;
    QueueCreate(&q);
    
    for (int i = 1; i <= num_clients; i++) {
        AddInQueue(&q, i);
    }
    
    int window1 = FIRST_WINDOW_OPEN;
    int window2 = SECOND_WINDOW_OPEN;
    int new_client_start = 0;
    
    for (int i = 0; i < num_clients; i++) {
        if (window1 <= window2) {
            window1 += SERVICE_TIME;
        } else {
            window2 += SERVICE_TIME;
        }
    }
    
    if (window1 <= window2) {
        new_client_start = window1;
    } else {
        new_client_start = window2;
    }
    
    int total_minutes = (CLOSE_HOUR - OPEN_HOUR) * 60;
    if (new_client_start + SERVICE_TIME > total_minutes) {
        printf("Клиент не будет обслужен сегодня\n");
    } else {
        printf("Время ожидания: %d минут\n", new_client_start);
    }
    
    FreeQueue(&q);
    return 0;
}