#include <stdio.h>
void main()
{
    int size;
    printf("Enter size");
    scanf("%d", &size);

    int arr[size];
    printf("Enter elements");

    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    int k;
    printf("Enter K: ");
    scanf("%d", &k);

    k = k % size;
    int temp;
    for (int i = 1; i <= k; i++)
    {
        temp = arr[size - 1];

        for (int j = size - 1; j > 0; j--)
        {
            arr[j] = arr[j - 1];
        }

        arr[0] = temp;
    }

    printf("Rotated array:\n");

    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
}