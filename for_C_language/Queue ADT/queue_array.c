#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Queue
{
    int front;
    int size;
    int rear;
    int* queue;
}Queue;

bool isEmpty(Queue);
bool isFull(Queue);

void enqueue(Queue* q)
{
    if(!isFull(*q))
    {
    if(q->front == -1)
    {
        q->front++;
    }
    q->rear++;
    printf("Enter number: ");
    scanf("%d", &q->queue[q->rear]);
    printf("enqueued number: %d\n", q->queue[q->rear]);
    }
    else
    {
        printf("Queue is full\n");
    }
}

void dequeue(Queue* q)
{
    if(!isEmpty(*q))
    {
        printf("Dequeued number: %d", q->queue[q->front]);
        q->front++;
        if(q->front > q->rear)
        {
            q->front = -1;
            q->rear = -1;
        }
        
    }
    else
    {
        printf("Queue is empty\n");
    }
}

bool isEmpty(Queue q)
{
    if(q.front == -1 && q.rear == -1)
    {
        printf("empty\n");
        return true;
    }
    return false;
}

bool isFull(Queue q)
{
    if(q.rear== q.size - 1)
    {
        printf("full\n");
        return true;
    }
    return false;
}

void display(Queue q)
{
    if(isEmpty(q))
    {
        printf("Queue is empty\n");
    }
    else
    {
        while(q.front <= q.rear)
        {
            printf("%d > ", q.queue[q.front]);
            q.front++;
        }
    }
}

int main(void)
{
    Queue q1;
    printf("Enter size: ");
    scanf("%d", &q1.size);

    q1.front = -1, q1.rear = -1;
    q1.queue = (int* )malloc(sizeof(int)*q1.size);

    while(1)
    {
    printf("Enter section:\n1)Dequqe\n2)Enqueue\n3)isEmpty\n4)isFull\n5)Display\n6)Exit\n");
    int section;
    scanf("%d", &section);
    if(section == 6)
    {
        break;
    }
    switch(section)
    {
        case 1: 
        dequeue(&q1);
        break;

        case 2:
        enqueue(&q1);
        break;

        case 3:
        isEmpty(q1);
        break;

        case 4:
        isFull(q1);
        break;
        case 5:
        display(q1);
        break;
    }
    }

    free(q1.queue);



    return 0;
}