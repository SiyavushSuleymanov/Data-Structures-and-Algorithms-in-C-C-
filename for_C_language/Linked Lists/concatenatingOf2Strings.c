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
        Node* newNode = (Node*)malloc(sizeof(Node));

        if(newNode == NULL)
        {
            printf("Failed\n");
            return NULL;
        }

        newNode->next = NULL;
        printf("Enter Value: ");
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

void display(Node* head)
{
    if(head != NULL)
    {
        printf("%d->", head->value);
        display(head->next);
    }
    else
    {
        printf("NULL\n");
    }
}

void concatenate(Node* head1, Node* head2)
{
    Node* h1 = head1;
    if(h1->next != NULL)
    {
        h1 = h1->next;
    }
    h1->next = head2;
    
}

int main(void)
{
    int n;

    Node* head1 = NULL;
    Node* head2 = NULL;



    for(int i = 0; i < 2; i++)
    {
        printf("Enter n for %d linked list: ", i+1);
        scanf("%d", &n);
        if(i == 0)
        {
            head1 = create(n);
        }
        else
        {
            head2 = create(n);
        }
    }

    //display ll1
    display(head1);

    //display ll2 
    display(head2);


    concatenate(head1, head2);
    //display all
    display(head1);

    return 0;
}