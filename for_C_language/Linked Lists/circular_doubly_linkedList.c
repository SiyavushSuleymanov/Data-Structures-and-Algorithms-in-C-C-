#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node* next;
    struct Node* before;
}Node;

Node* create(void)
{
    Node* newNode = (Node*)malloc(sizeof(Node));

    if(newNode == NULL)
    {
        printf("Failed\n");
        return NULL;
    }

    newNode->before = NULL;
    newNode->next = NULL;

    printf("Enter the value: ");
    scanf("%d", &newNode->value);

    return newNode;
}

void display(Node* node, int i, Node* head, int size)
{
    if(size == 1)
    {
        printf("itself <=%d=> itself\n", node->value);
        return;
    }
    if(node != head || i!=1)
    {
        if(head == node)
        {
            i++;
            printf("%d", head->before->value);
        }
        printf("<-%d->", node->value);
        display(node->next, i, head, size);
    }
    else
    {
    printf("%d", head->value);
    }

}

int main(void)
{
    int n;
    printf("enter n: ");
    scanf("%d", &n);

    Node* head = NULL;
    Node* last = NULL;

    for(int i = 0; i < n; i++)
    {
        Node* newNode = create();

        if(newNode == NULL)
        {
            return 0;
        }

        if(head == NULL)
        {
            head = newNode;
            last = newNode;

            if(n == 1)
            {
                head->next = head;
                head->before = head;
            }
        }
        else
        {
            last->next = newNode;
            newNode->before = last;
            newNode->next = head;
            head->before = newNode;
            last = newNode;

        }
    }

    display(head, 0, head, n);


    return 0;
}