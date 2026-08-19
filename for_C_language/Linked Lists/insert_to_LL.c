#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Node
{
    int value;
    int index;
    struct Node* next;
}Node;

Node* create(void)
{
    Node* newNode = (Node* )malloc(sizeof(Node));

    if(newNode == NULL)
    {
        printf("Failed\n");
        return NULL;
    }
    printf("Enter the value of node: ");
    scanf("%d", &newNode->value);
    
    newNode->next = NULL;
    newNode->index = 0; //default

    return newNode;
    
}

void indexCorrection(Node* node, int index)
{
   
    if(node != NULL)
    {
        (node)->index = index;
        indexCorrection(((node)->next), index + 1);
    }
    else
    {
        return;
    }
}

void display(Node* node)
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


void insert(int index, char answer[], Node** node)
{
    if(strcmp(answer, "After") == 0)
    {
        if(*node != NULL)
        {
            if((*node)->index == index)
            {
                Node* temp = (*node)->next;
                Node* newNode = create();
                (*node)->next = newNode;
                newNode->next = temp;
                return;
            }
            insert(index, answer, &((*node)->next));
        }
        else
        {
            printf("Incorrect index\n");
                }
        
    }
    else if(strcmp(answer, "Before") == 0)
    {
        if((*node) != NULL)
        {
            if((*node)->index == index )
            {
                Node* newNode = create();
                newNode->next = *node;
                *node = newNode;
                return;
            }
            insert(index, answer, &((*node)->next));
        }
        else
        {
            printf("INcorrect index\n");
        }
    }
    else
    {
        printf("Not valid answer\n");
        return;
    }
}


int main(void)
{
    int n;
    printf("How many elements you'll have: ");
    scanf("%d", &n);

    Node* head = NULL;
    Node* last = NULL;

    Node* newNode = NULL;

    for(int i = 0; i < n; i++)
    {
        newNode = create();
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

    indexCorrection(head, 1);
    display(head);

    printf("Which index you want to add: ");
    int index;
    scanf("%d", &index);

    printf("After or Before that index: ");
    char answer[10];
    scanf("%s", answer);

    insert(index, answer, &head);

    indexCorrection(head, 1);
    display(head);
    
    return 0;
}