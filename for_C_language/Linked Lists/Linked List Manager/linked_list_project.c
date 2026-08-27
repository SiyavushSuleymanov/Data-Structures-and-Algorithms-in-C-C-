#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdbool.h>

typedef struct Node
{
    int value;
    struct Node* next;
}Node_SL;

void threeDots(void);
void singly_linkedList(void);
Node_SL* create_sl(void);
void display_sl(Node_SL*);
void insert_sl(Node_SL** , Node_SL* , int);
void delete_sl(Node_SL**, Node_SL*, int);
void deleteEntire_sl(Node_SL**, Node_SL*);
void search_sl(Node_SL*, int);
void update_sl(Node_SL*, int);
int countNodes_sl(Node_SL*);
int maximum_sl(Node_SL*);
int minimum_sl(Node_SL*);
int sum_sl(Node_SL*);
void ifsorted_sl(Node_SL*);
void removeDup_sl(Node_SL* );
void reverse_sl(Node_SL**, Node_SL*);
void merge_sl(Node_SL**, Node_SL*, int*);

void merge_sl(Node_SL** head, Node_SL* node, int* size)
{
    printf("For merging linked lists, you are in need of another ll\n");

    printf("Enter number of nodes in new linked list: ");
    int n;
    scanf("%d", &n);

    if(n == 0)
    {
        display_sl(node);
        return;
    }

    Node_SL* newNode = NULL;
    Node_SL* lastNode = NULL;

    for(int i = 1; i < n+1; i++)
    {
        Node_SL* nodeofNll = create_sl();

        if(nodeofNll == NULL)
        {
            printf("Failed\n");
            return;
        }

        if(newNode == NULL)
        {
            newNode = nodeofNll;
            lastNode = nodeofNll;
        }
        else
        {
            lastNode->next = nodeofNll;
            lastNode = nodeofNll;
        }
    }

    Node_SL* mergeHead = NULL;
    Node_SL* tail = NULL;

    if(node->value <= newNode->value)
    {
        mergeHead = node;
        tail = node;
        node = node->next;
    }
    else
    {
        mergeHead = newNode;
        tail = newNode;
        newNode = newNode->next;
    }

    while(node != NULL && newNode != NULL)
    {
        if(node->value < newNode->value)
        {
            tail->next = node;
            tail = node;
            node = node->next;
        }
        else if(newNode->value < node->value)
        {
            tail->next = newNode;
            tail = newNode;
            newNode = newNode->next;

        }
        else
        {
           tail->next = node;
           tail = node;
           node = node->next;

           tail->next = newNode;
           tail = newNode;
           newNode = newNode->next;

           
           
        }
    } 

    while(node != NULL)
    {
        tail->next = node;
        tail = node;
        node = node->next;
    }

    while(newNode != NULL)
    {
        tail->next = newNode;
        tail = newNode;
        newNode = newNode->next;
    }

    *head = mergeHead;
    *size += n;

}


void reverse_sl(Node_SL** head, Node_SL* node)
{
    Node_SL* r = NULL;
    Node_SL* p = NULL;
    Node_SL* q = node;

    while(q!= NULL)
    {
        r = p;
        p = q;
        
        if(q->next == NULL)
        {
            *head = q;
        }
    
        q = q->next;
        p->next = r;
    }
}


void removeDup_sl(Node_SL* node)
{
    Node_SL* p = node;
    Node_SL* q = node->next;

    Node_SL* temp = NULL;

    while(q != NULL)
    {
        if(p->value == q->value)
        {
            temp = q;
            q = q->next;
            free(temp);
            p->next = q;
        }
        else
        {
            p = p->next;
            q = q->next;
        }
    }
    printf("Finished\n");
}

void ifsorted_sl(Node_SL* node)
{
    while(node->next != NULL)
    {
        if(node->value > node->next->value)
        {
            printf("Not sorted\n");
            return;
        }
        node = node->next;
    }
    printf("Sorted\n");
    return;
}
int sum_sl(Node_SL* node)
{
    if(node == NULL)
    {
        return 0;
    }
    else
    {
        return node->value + sum_sl(node->next);
    }
}


int minimum_sl(Node_SL* node)
{
    int minimum = node->value;
    
    while(node != NULL)
    {
        if(node->value < minimum)
        {
            minimum = node->value;
        }

        node = node->next;
    }
    return minimum;
}

int maximum_sl(Node_SL* node)
{
    int max = node->value;

    while(node != NULL)
    {
        if(node->value > max)
        {
            max = node->value;
        }
        node = node->next;
    }

    return max;
}

int countNodes_sl(Node_SL* node)
{
    if(node == NULL)
    {
        return 0;
    }
    else
    {
        return 1 + countNodes_sl(node->next);
    }
}


void update_sl(Node_SL* node, int index)
{
    if(index == 1)
    {
        printf("Enter new value: ");
        scanf("%d", &node->value);
    }
    else
    {
        for(int i = 1; i < index; i++)
        {
            node = node->next;
        }
        printf("Enter new value: ");
        scanf("%d", &node->value);
    }
}


void search_sl(Node_SL* node, int number)
{
    int index = 1;
    while(node != NULL)
    {
        if(node->value == number)
        {
            printf("Number found at %d index\n", index);
            return;
        }
        index++;
        node = node->next;
    }
    printf("Number is not found\n");
}

void deleteEntire_sl(Node_SL** head, Node_SL* node)
{

    Node_SL* temp;
    while(node != NULL)
    {
        
        temp = node;
        node = node->next;
        free(temp);
    }
    *head = NULL;
}


void delete_sl(Node_SL** head, Node_SL* node, int index)
{
    if(index == 1)
    {
        Node_SL* temp = *head;
        *head = (*head)->next;
        free(temp);
    }
    else
    {
        for(int i = 1; i < index-1; i++)
        {
            node = node->next;
        }
        Node_SL* temp = node->next;
        node->next = node->next->next;
        free(temp);
    }
}


void insert_sl(Node_SL** head, Node_SL* node, int index)
{
    Node_SL* inserted = create_sl();

    if(inserted == NULL)
    {
        printf("Failed\n");
        return;
    }

    if(index == 1)
    {
        inserted->next = *head;
        *head = inserted;
    }
    else
    {
        for(int i = 1; i < index; i++)
        {
            node = node->next;
        }
        inserted->next = node->next;
        node->next = inserted;
    }
}

void display_sl(Node_SL* node)
{
    if(node == NULL)
    {
        printf("NULL\n");
    }
    else
    {
        printf("%d->", node->value);
        display_sl(node->next);
    }
}

Node_SL* create_sl(void)
{
    Node_SL* newNode = (Node_SL*)malloc(sizeof(Node_SL));

    if(newNode == NULL)
    {
        return NULL;
    }

    newNode->next = NULL;
    printf("Enter number: ");
    scanf("%d", &newNode->value);

    return newNode;
}


void singly_linkedList(void)
{
    threeDots();
    printf("\n--------- SINGLY LINKED LIST ---------\n");
    printf("1. Create List\n");
    printf("2. Display List\n");
    printf("3. Insert Node\n");
    printf("4. Delete Node\n");
    printf("5. Search\n");
    printf("6. Update Value\n");
    printf("7. Count Nodes\n");
    printf("8. Find Maximum\n");
    printf("9. Find Minimum\n");
    printf("10. Find Sum\n");
    printf("11. Check If Sorted\n");
    printf("12. Remove Duplicates\n");
    printf("13. Reverse List\n");
    printf("14. Merge With Another Sorted List\n");
    printf("15. Check For Loop\n");
    printf("16. Delete Entire List\n");
    printf("17. Back\n");
    threeDots();

    Node_SL* head = NULL;
    Node_SL* last = NULL;
    int size = 0;

    while(true)
    {
    int section;
    printf("Enter subsection: ");
    scanf("%d", &section);

    if(section == 17)
    {
        return;
    }

    if(section != 1 && head == NULL)
    {
        printf("you can't do any operations before creating Linked List\n");
        continue;
    }

    if(section == 1 && head != NULL)
    {
        printf("You already have linked list\n");
        printf("Choices:\n 1.Continue with current linked list\n 2.Create new one\n");
        int subChoice;
        scanf("%d", &subChoice);

        if(subChoice == 1)
        {
            continue;
        }
        else if(subChoice == 2)
        {
            deleteEntire_sl(&head, head);
        }
    }

    if(section == 1)
    {
        threeDots();
        printf("How many number you'll have: ");
        scanf("%d", &size);
        for(int i = 0; i < size; i++)
        {
            Node_SL* newNode = create_sl();

            if(newNode == NULL)
            {
                printf("Failed\n");
                return;
            }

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
        continue;
    }
    if(section == 2)
    {
        display_sl(head);
    }

    if(section == 3)
    {
        printf("Available indexes: ");
        for(int i = 1; i < size+1; i++)
        {
            printf("%d ", i);
        }
        printf("\nEnter index: ");
        int index;
        scanf("%d", &index);

        if(index > size)
        {
            printf("Incorrect index\n");
            continue;
        }
        size++;
        insert_sl(&head, head, index);
    }

    if(section == 4)
    {
        printf("Available indexes: ");
        for(int i = 1; i < size+1; i++)
        {
            printf("%d ", i);
        }
        printf("\nEnter index: ");
        int index;
        scanf("%d", &index);

        if(index > size)
        {
            printf("Incorrect index\n");
            continue;
        }
        size--;
        delete_sl(&head, head, index);
    }

    if(section == 5)
    {
        int number;
        printf("You are searching for which number: ");
        scanf("%d", &number);

        search_sl(head, number);
    }

    if(section == 6)
    {
        printf("Which node's value you want to change: ");
        int node_num;
        scanf("%d", &node_num);

        if(node_num > size)
        {
            printf("Incorrect node number\n");
            continue;
        }
        update_sl(head, node_num);
    }

    if(section == 7)
    {
        printf("Number of nodes is %d\n", countNodes_sl(head));
    }

    if(section == 8)
    {
        printf("Maximum number is %d\n", maximum_sl(head));
    }

    if(section == 9)
    {
        printf("Minimum number is %d\n", minimum_sl(head));
    }

    if(section == 10)
    {
        printf("Sum of values is %d\n", sum_sl(head));
    }

    if(section == 11)
    {
        ifsorted_sl(head);
    }

    if(section == 12)
    {
        removeDup_sl(head);
    }

    if(section == 16)
    {
        deleteEntire_sl(&head, head);
    }

    if(section == 13)
    {
        reverse_sl(&head, head);
    }

    if(section == 14)
    {
        merge_sl(&head, head, &size);
    }

    }
    
}


void threeDots(void)
{
    for(int i = 0; i < 3; i++)
    {
        printf(".");
        sleep(1);
        fflush(stdout);
    }
    printf("\n");
}

int main(void)
{
    printf("Welcome to Linked List manager program");
    threeDots();
    printf("\n");

    printf("================================\n       LINKED LIST MANAGER\n================================\n");

    while(true)
    {
    printf("Choose Linked List Type:\n1. Singly Linked List\n2. Doubly Linked List\n3. Circular Singly Linked List\n4. Circular Doubly Linked List\n5. Exit\n");
    threeDots();

    printf("Enter the section: ");
    int section;
    scanf("%d", &section);

    switch(section)
    {
        case 1:
            singly_linkedList();
            break;
        case 2:
            //case2
            break;
        case 3:
            //case3
            break;
        case 4:
            //case4
            break;
        case 5:
            break;
        default:
            printf("Undefined section number\n");
            break;
    }
    if(section == 5)
    {
        break;
    }
    }
    printf("Thank You");
    return 0;
}