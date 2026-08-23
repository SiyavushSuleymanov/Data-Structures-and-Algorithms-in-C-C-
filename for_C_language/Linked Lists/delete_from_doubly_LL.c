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

void deletee(Node* node, Node** head, Node** last, int pos, int size)
{
    if(size == 1)
    {
        *head = NULL;
        *last = NULL;
        free(node);
        return;
    }
    if(pos == 1)
    {
        (node->next)->before = node->before;
        *head = node->next;
        free(node);
        return;
    }

    for(int i = 1; i < pos; i++)
    {
        node = node->next;
    }
        (node->before)->next = node->next;
        if(node->next != NULL){
        node->next->before = node->before;
        }
        if(pos == size)
        {
            if(node->next == NULL)
            {
                *last = node->before;
            }
            else
            {
                *last = node->next;
            }
        }
        free(node);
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


    int position;
    printf("Enter position you want to delete: ");
    scanf("%d", &position);

    deletee(head, &head, &last, position, n);

    display(head);
    return 0;
}