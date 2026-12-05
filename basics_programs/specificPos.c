#include <stdio.h>
void main()
{
    int size;
    printf("Enter the size of array");
    scanf("%d", &size);

    int inputArr[size];
    int pos = 0;

    for (int i = 0; i < size; i++)
    {
        inputArr[i] =0;
    }
    printf("Enter the postion of elements in array starring with 0");
    scanf("%d", &pos);

    for (int i = 0; i < size; i++)
    {
        if (i == pos)
        {
            printf("Enter the element values");
            scanf("%d", &inputArr[i]);
        }
    }
    for (int i = 0; i < size; i++)
    {
        printf("arr[%d] = %d",i,inputArr[i]);
    }
}