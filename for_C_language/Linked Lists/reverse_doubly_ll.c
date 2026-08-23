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
    Node* newNode = (Node*) malloc(sizeof(Node));

    if(newNode == NULL){
        printf("Failed\n");
        return NULL;
    }

    newNode->next = NULL;
    newNode->before = NULL ;

    printf("Enter value: ");
    scanf("%d", &newNode->value);

    return newNode;
}

void display(Node* node)
{
    if(node == NULL)
    {
        printf("NULL\n");
    }
    else{
        if(! (node->before))
        {
            printf("NULL");
        }
        printf("<-%d->", node->value);
        display(node->next);
    }

}


void reverse(Node** head, Node** last, Node* node)
{
    Node* temp = NULL;
    while(node != NULL)
    {
        temp = node->before;
        node->before = node->next;
        node->next = temp;
        node = node->before;
    }

    temp = *last;
    *last = *head;
    *head = temp; 
}

int main(void)
{
    int n;
    printf("How many elements you'll have: ");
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
        }
        else
        {
            last->next = newNode;
            newNode->before = last;
            last = newNode;
        }
    }

    display(head);

    reverse(&head, &last, head);
    display(head);
    return 0;
}