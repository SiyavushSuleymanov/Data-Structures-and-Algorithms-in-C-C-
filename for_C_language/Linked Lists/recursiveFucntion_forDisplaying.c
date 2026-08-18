#include <stdio.h>
#include <stdlib.h>


typedef struct Node
{
    int data;
    struct Node* next;

}Node;

Node* create(int n){
    Node* head = NULL;
    Node* last = NULL;
    for(int i = 0; i < n;i++)
    {
        Node* newNode = (Node*)malloc(sizeof(Node));

        if(newNode == NULL)
        {
            printf("Failed\n");
            return NULL;
        }

        newNode ->next = NULL;
        printf("enter: ");
        scanf("%d", &newNode->data);

        if(head == NULL)
        {
            head = newNode;
            last = newNode;
        }
        else
        {
            last ->next = newNode;
            last = newNode;
        }
    }
    return head;
}

void displayRec(Node* node)
{
    if(node)
    {
        printf("%d -> ", node->data);
        displayRec(node->next);
    }
    printf("NULL");

}

int main(void)
{
    int n;
    printf("enter; ");
    scanf("%d", &n);

    Node* head = create(n);

    displayRec(head);


    return 0;
}