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


void reverse(Node* l2, Node* l1, Node** head)
{
    if(l2 != NULL)
    {
        reverse(l2->next, l2, head);
        l2->next = l1;
    }
    else
    {
        *head = l1;
    }
}

int main(void)
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    Node* head = create(n);

    display(head);



    reverse(head, NULL, &head);
    display(head);

    dealloc(&head);

    return 0;
}