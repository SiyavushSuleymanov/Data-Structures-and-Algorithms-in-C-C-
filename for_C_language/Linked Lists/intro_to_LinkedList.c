#include <stdio.h>
#include <stdlib.h>


typedef struct Node
{
    int value;
    Node* next;
}Node;

int main(void)
{
    printf("%zd\n", sizeof(Node));
    Node* head = (Node* )malloc(sizeof(Node));
    head->next = NULL;
    head->value = 10;
    return 0;
}