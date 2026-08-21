#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node* next;
}Node;

Node* create(int n)
{
    Node* head = NULL;
    Node* last = NULL;

    for(int i = 0; i < n; i++)
    {
        Node* newNode = (Node* )malloc(sizeof(Node));

        if(newNode == NULL)
        {
            printf("Failed\n");
            return NULL;
        }
        newNode->next = NULL;
        printf("Enter value: ");
        scanf("%d", &newNode->value);

        if(head == NULL)
        {
            head = newNode;
            last = newNode;
        }
        else
        {
            last->next = newNode;
            last = newNode;
        }
    }
    return head;

}

void dealloc(Node** head)
{
    Node *p = *head;
    Node* q = (*head)->next;

    while(q != NULL)
    {
        free(p);
        p = q;
        q = q->next;
    }
    printf("Succeed\n");
}

void display(Node* node)
{
    if(node == NULL)
    {
        printf("NULL\n");
    }
    else
    {
        printf("%d->",node->value);
        display(node->next);
    }
}

int isSorted(Node* head)
{
    int checking = 1;
    while(head->next != NULL && head !=  NULL)
    {
        if(head->value < (head->next)->value)
        {
            checking = 1;
            head = head->next;
        }
        else
        {
            checking = 0;
            break;
        }
    }
    if(head == NULL)
    {
        printf("empty\n");
        return 0;
    }
    if(checking)
    {
        return 1;
    }
    else
    {
        printf("Not sorted\n");
        return checking;
    }
}

int main(void)
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    Node* head = create(n);

    display(head);

    if(isSorted(head))
    {
        printf("Sorted\n");
    }
    dealloc(&head);

    return 0;
}