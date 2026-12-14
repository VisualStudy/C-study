#include <stdio.h>
#include <stdlib.h>
#define MAX 30

typedef struct QueueType
{
    int data[MAX];
    int front;
    int rear;
} Queue;

void init(Queue* q)
{
    q->front = 0;
    q->rear = 0;
}

int isfull(Queue* q)
{
    return q->front == (q->rear + 1) % MAX;
}

int isempty(Queue* q)
{
    return q->front == q->rear;
}

void enqueue(Queue* q, int item)
{
    if (isfull(q))
    {
        exit(1);
    }
    q->rear = (q->rear + 1) % MAX;
    q->data[q->rear] = item;
}

int dequeue(Queue* q)
{
    if (isempty(q))
    {
        exit(1);
    }
    q->front = (q->front + 1) % MAX;
    
    return q->data[q->front];
}

int peek(Queue* q)
{
    if (isempty(q))
    {
        exit(1);
    }
    return q->data[(q->front + 1) % MAX];
}

int main(void)
{
    Queue x;
    init(&x);

    return 0;
}