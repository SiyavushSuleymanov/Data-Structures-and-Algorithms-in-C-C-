#include <stdio.h>
#include <stdlib.h>




typedef struct Array
{
    int length;  //length is actual elements in the array
    int size;  //size is whole capacity of array
    int *array;
}Array;

void resizing(int**, int);
void display(Array);
void insert(Array* );
void delete(Array* );




//================================== display
void display(Array array)
{
    //display the elements of the array
    printf("[");
    for(int i = 0; i < array.length - 1; i++)
    {
        printf("%d ", array.array[i]);
    }
    printf("%d]", array.array[array.length - 1]);
}


//================================== insertion
void insert(Array* array)
{
    display(*array);
    printf("Enter the index you want to add: ");
    int index;
    scanf("%d", &index);
    
    printf("Enter the number you want to add index %d: ", index);
    int number;
    scanf("%d", &number);

    if(array->length == array->size)
    {
        resizing(&(array->array), array->size);
        array->size *=2;
    }
    
        for(int i = array->length; i > index; i--)
        {
            array->array[i] = array->array[i-1];
        }
        array->array[index] = number;
        array->length++;
        display(*array);

    
}


//================================== resizing
void resizing(int **array, int size)
{
    int *temp = realloc(*array, sizeof(int)*2*size);
    if(temp == NULL)
    {
        printf("failed\n");
        return;
    }
    *array = temp;

}

//================================== delete
void delete(Array *array)
{
    printf("Enter the index you want to delete: ");
    int index;
    scanf("%d", &index);

    for(int i = index; i < array->length -1; i++)
    {
        array->array[i] = array->array[i+1];
    }
    array->length--;
    display(*array);


}

int main(void)
{
    Array first;
    printf("Enter the size of array: ");
    scanf("%d", &first.size);

    printf("Enter the length of array: ");
    scanf("%d", &first.length);

    first.array = (int *)malloc(sizeof(int)*first.size);

    for (int i = 0; i < first.length; i++)
    {
        printf("Enter array[%d]: ", i);
        scanf("%d", &first.array[i]);
    }

    //display the array
    display(first);


    //insert element
    Array *pointer = &first;
    insert(pointer);

    //delete the element
    delete(&first);


    return 0;
}