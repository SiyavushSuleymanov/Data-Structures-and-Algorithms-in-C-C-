#include <stdio.h>
#define MAX 100

typedef struct Queue
{
    int front;
    int rear;
    int queue[MAX];
    int size;
}Queue;

int enqueue(Queue* queue1)
{
    if(queue1->size == queue1->rear + 1)
    {
        printf("queue is full\n");
        return -1;
    }
    if(queue1->front == -1)
    {
        queue1->front++;
        queue1->rear++;
        printf("Enter the number added: ");
        scanf("%d", &queue1->queue[queue1->front]);
        return queue1->queue[queue1->front];
    }

    queue1->rear++;
    printf("Enter the number added: ");
    scanf("%d", &queue1->queue[queue1->rear]);
    return queue1->queue[queue1->rear];
}

int dequeue(Queue *queue1)
{
    if(queue1->front == queue1->rear)
    {
        printf("Queue is empty\n");
        return -1;
    }
    int dequeuqued = queue1->queue[queue1->front];
    queue1->front++;
    return dequeuqued;
}

void display(Queue que)
{
    if(que.rear == que.front)
    {
        printf("empty\n");
        return;
    }
    while(que.front <= que.rear)
    {
        printf("%d\n", que.queue[que.front++]);
    }
}

int main(void)
{
    Queue queue1;
    queue1.front = -1;
    queue1.rear = -1;
    queue1.size = MAX;

    printf("Enqueued number is %d\n", enqueue(&queue1));
    printf("Enqueued number is %d\n", enqueue(&queue1));
    printf("Enqueued number is %d\n", enqueue(&queue1));

    printf("Dequeued number is %d\n", dequeue(&queue1));

    display(queue1);

    return 0;
}