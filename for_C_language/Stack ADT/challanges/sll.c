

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

