void display(int arr[], int size)
{
    printf("[ ");
    for(int i = 0; i < size - 1; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("%d ]\n", arr[size - 1]);
}

void swap(int* num1, int* num2)
{
    int temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}
