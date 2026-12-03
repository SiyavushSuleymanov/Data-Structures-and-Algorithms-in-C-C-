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
            printf("failed\n");
            return NULL;
        }

        newNode->next = NULL;
        printf("Enter the value: ");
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
        printf("%d->", node->value);
        display(node->next);
    }
    else
    {
        printf("NULL\n");
    }
}

Node* merging(Node* head1, Node* head2)
{
    Node* node1= head1;
    Node* node2 = head2;

    Node* mergeHead = NULL;
    Node* tail = NULL;

    if(node1->value <= node2->value)
    {
        mergeHead = node1;
        tail = node1;
        node1 = node1->next;
    }
    else
    {
        mergeHead = node2;
        tail = node2;
        node2 = node2->next;
    }

    while(node1 != NULL && node2 != NULL)
    {
        if(node1->value < node2->value)
        {
            tail->next = node1;
            tail = node1;
            node1 = node1->next;

        }
        else if(node1->value > node2->value)
        {
            tail->next = node2;
            tail = node2;
            node2 = node2->next;
        }
        else
        {
            tail->next = node1;
            tail = node1;
            tail->next = node2;
            tail = node2;

            node1 = node1->next;
            node2 = node2->next;
        }
    }

    while(node1 != NULL)
    {
        tail->next = node1;
        tail = node1;
        node1 = node1->next;
    }

    while(node2 != NULL)
    {
        tail->next = node2;
        tail = node2;
        node2 = node2->next;
    }

    return mergeHead;
}


void FrontBackSplit(Node* head, Node** front, Node** back)
{
    *front = head;
    *back = NULL;

    if(head == NULL)
    {
        return;
    }

    size_t length = 0;
    for(Node* node = head; node != NULL; node = node->next)
    {
        length++;
    }

    size_t frontLength = length / 2 + length % 2;
    Node* lastFront = head;

    for(size_t i = 1; i < frontLength; i++)
    {
        lastFront = lastFront->next;
    }

    *back = lastFront->next;
    lastFront->next = NULL;
}

void FrontBackSplitSlowFast(Node* head, Node** front, Node** back)
{
    *front = head;
    *back = NULL;

    if(head == NULL)
    {
        return;
    }

    Node* slow = head;
    Node* fast = head->next;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    *back = slow->next;
    slow->next = NULL;
}

void freeList(Node* head)
{
    while(head != NULL)
    {
        Node* next = head->next;
        free(head);
        head = next;
    }
}

void runExercise1(void)
{
    int method;
    int n;

    printf("\nExercise 1 - Split a list\n");
    printf("Choose a method (1 = count nodes, 2 = slow and fast pointers): ");
    if(scanf("%d", &method) != 1 || (method != 1 && method != 2))
    {
        return;
    }

    printf("How many numbers will the list have? ");
    if(scanf("%d", &n) != 1 || n < 0)
    {
        return;
    }

    Node* head = create(n);
    Node* front;
    Node* back;

    if(method == 1)
    {
        FrontBackSplit(head, &front, &back);
    }
    else
    {
        FrontBackSplitSlowFast(head, &front, &back);
    }

    printf("Front: ");
    display(front);

    printf("Back: ");
    display(back);

    freeList(front);
    freeList(back);
}


int main(void)
{
    int exercise;

    printf("Choose an exercise (1 = split, 2 = merge): ");
    if(scanf("%d", &exercise) != 1)
    {
        return 0;
    }

    if(exercise == 1)
    {
        runExercise1();
        return 0;
    }

    if(exercise != 2)
    {
        return 0;
    }

    int n1;
    int n2;
    printf("How many numbers you will have for first ll: ");
    scanf("%d",&n1);

    printf("How many numbers you will have for second ll: ");
    scanf("%d",&n2);

    printf("LL1\n");
    Node* head1 = create(n1);

    printf("LL2\n");
    Node* head2 = create(n2);

    //displaying ll1;
    display(head1);

    //dsiplaying ll2;
    display(head2);


    Node* m_head = merging(head1, head2);
    display(m_head);

}
