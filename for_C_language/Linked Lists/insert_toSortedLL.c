#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node* next;
}Node;

Node* create(Node** head, Node** last)
{
    Node* newNode = (Node*)malloc(sizeof(Node));
    if(newNode == NULL)
    {
        printf("Failed\n");
        return NULL;
    }

    newNode->next = NULL;
    printf("Value: ");
    scanf("%d", &newNode->value);

    if(*head == NULL)
    {
        *head = newNode;
        *last = newNode;
    }
    else
    {
        (*last)->next = newNode;
        (*last) = newNode;
    }

    return *head;
}

Node* createSingle(void)
{
    Node* newNode = (Node* )malloc(sizeof(Node));

    if(newNode == NULL)
    {
        printf("Failed\n");
        return NULL;
    }
    else
    {
        printf("Value: ");
        scanf("%d", &newNode->value);
        newNode->next = NULL;
    }
    return newNode;
}

Node* insert(Node** head)
{
    Node* p = *head;
    Node* q = NULL;

    //it can be done by using just only single pointer (ex: p) without taking additional pointer(ex: q)

    Node* newNode = createSingle();

    while(p != NULL)
    {
        if(newNode->value > p->value)
        {
            q = p;
            p = p->next;
            if(p == NULL)
            {
                q->next = newNode;
                newNode->next = p;
            }
        }
        else{
            if(p == *head)
            {
                newNode->next = *head;
                return newNode;
            }
            q->next = newNode;
            newNode->next = p;
            return *head;
        }
    }
    return *head;

}




void display( Node* node)
{
    if(node != NULL)
    {
        printf("%d->", node->value);
        display(node->next);
    }
    else
    {
        printf("NULL\n");
    }
}


int main(void)
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    Node* head = NULL;
    Node* last = NULL;


    for(int i = 0; i < n; i++)
    {
        head = create(&head, &last);
    }
    display(head);
    head = insert(&head);
    display(head);
    return 0;
}