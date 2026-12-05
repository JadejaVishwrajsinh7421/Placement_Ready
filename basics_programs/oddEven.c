#include <stdio.h>
void main()
{
    // by bitwise odd and check

    int num;
    printf("Enter number :");
    scanf("%d", &num);

    if (num & 1)
    {
        printf("The number is odd");
    }
    else
    {
        printf("The number is even");
    }
}