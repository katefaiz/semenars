#ifndef QUEUE_H
#define QUEUE_H

typedef double Item;

typedef struct node {
	Item elem;
	struct node *next;
} Node;

typedef struct queue {
	Node *front;
	Node *rear;
	int items;
} Queue;


void QueueCreate(Queue *q);
int IsEmpty(const Queue *q);
void AddInQueue(Queue *q, Item value);
Item DelFirst(Queue *q);
Item QueueFirst(const Queue *q);
int QueueSize(const Queue *q);
void ClearQueue(Queue *q);
void FreeQueue(Queue *q);
void PrintQueue(const Queue *q);
void PrintMenu(void);

#endif