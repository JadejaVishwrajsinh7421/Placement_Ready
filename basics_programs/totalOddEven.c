#include <stdio.h>
void main()
{
    // digit odd and even
    int num;
    printf("Enter the number:");
    scanf("%d", &num);

    int totalOdd = 0, totalEven = 0;

    while (num != 0)
    {
        int digit = num % 10;
        if (digit % 2 == 0)
        {
            totalEven++;
        }
        else
        {
            totalOdd++;
        }
        num /= 10;
    }
    printf("Total Even and odd digit in  a number %d(odd) and %d(even)", totalOdd, totalEven);
}