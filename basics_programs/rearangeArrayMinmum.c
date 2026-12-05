#include <stdio.h>

int main()
{
    int num, digit;
    int a[20], count = 0;
    int i, j, temp;

    printf("Enter number: ");
    scanf("%d", &num);

    if(num < 0)
    {
        printf("Enter a non-negative number");
        return 0;
    }

    if(num == 0)
    {
        printf("0");
        return 0;
    }

    // Extract digits
    while(num > 0)
    {
        digit = num % 10;
        a[count] = digit;
        count++;

        num = num / 10;
    }

    // Sort digits in ascending order
    for(i = 0; i < count - 1; i++)
    {
        for(j = 0; j < count - 1 - i; j++)
        {
            if(a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    // Find first non-zero digit
    for(i = 0; i < count; i++)
    {
        if(a[i] != 0)
        {
            temp = a[0];
            a[0] = a[i];
            a[i] = temp;
            break;
        }
    }

    // Print answer
    for(i = 0; i < count; i++)
    {
        printf("%d", a[i]);
    }

    return 0;
}

