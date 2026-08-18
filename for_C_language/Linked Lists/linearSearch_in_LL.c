#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    int value;
    int index;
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
        newNode->index = i+1;
        printf("Enter the number: ");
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

void display(Node* node)
{
    if(node != NULL)
    {
        printf("%d -> ", node->value);
        display(node->next);
    }
    else
    {
        printf("NULL\n");
    }
}

int search(Node* node, int key)
{
    if(node != NULL)
    {
        if(node->value == key)
        {
            return node->index;
        }
        return search(node->next, key);
    }
    else
    {
        printf("Number is not found\n");
        return 0;
    }
}

int main(void)
{
    int n;
    printf("enter how many numbers you'll have: ");
    scanf("%d", &n);

    Node* head = create(n);

    display(head);

    printf("You are searching for which number: ");
    int key;
    scanf("%d", &key);
    if(search(head, key) != 0)
    {
    printf("Number is found at %dth place", search(head, key));
    }



    return 0;
}