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

void removingDuplicates(Node** head)
{
    Node* p = *head;
    Node* q = (*head)->next;

    Node* temp = NULL;

    while(q != NULL)
    {
        if(p->value == q->value)
        {
            temp = q->next;
            free(q);
            q = temp;
            p->next = q;
        }
        else
        {
            p = p->next;
            q = q->next;
        }
    }
}

void dealloc(Node** head)
{
    Node *p = *head;
    Node* q = (*head)->next;

    while(p != NULL)
    {
        free(p);
        p = q;
        if(q != NULL)
        {
        q = q->next;
        }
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


int main(void)
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    Node* head = create(n);

    display(head);

    removingDuplicates(&head);
    display(head);
    dealloc(&head);

    return 0;
}