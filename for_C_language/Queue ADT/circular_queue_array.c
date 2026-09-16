#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


typedef struct Queue
{
    int front;
    int rear;
    int* queue;
    int size;
}Queue;

bool isEmpty(Queue q)
{
    if(q.front == -1 && q.rear == -1)
    {
        printf("Empty\n");
        return true;
    }
    return false;
}

bool isFull(Queue q)
{
    if((q.rear + 1) % q.size == q.front)
    {
        printf("Full\n");
        return true;
    }
    return false;
}

void enqueue(Queue* q)
{
    if(!isFull(*q))
    {
        if(q->front == -1)
        {
            q->front++;
        }
        q->rear = (q->rear + 1)% q->size;
        printf("Enter number: ");
        scanf("%d", &q->queue[q->rear]);

        printf("enqueued number is %d", q->queue[q->rear]);
    }
    else
    {
        printf("You can not add\n");
    }
}

void display(Queue q)
{
    if(!isEmpty(q))
    {
    if(q.front <= q.rear)
    {
        while(q.front != q.rear + 1)
        {
            printf("%d > ", q.queue[q.front]);
            q.front++;
        }
    }
    else
    {
        int first = 0;
        while(first <= q.rear)
        {
            printf("%d > ", q.queue[first]);
           first++;
        }
        while(q.front < q.size)
        {
            printf("%d > ", q.queue[q.front]);
            q.front++;
        }
    }
    }
    else
    {
        printf("Empty");
    }
}


void dequeue(Queue* q)
{
    if(!isEmpty(*q))
    {
        printf("Dequqed number is %d\n", q->queue[q->front]);
        q->front = (q->front + 1)%q->size;
        if(q->front == q->rear + 1)
        {
            q->front = -1;
            q->rear = -1;
        }
    }
    else
    {
        printf("You can not delete\n");
    }
}



int main(void)
{
    Queue q1;
    q1.front = -1, q1.rear = -1;
    printf("Enter size: ");
    scanf("%d", &q1.size);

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