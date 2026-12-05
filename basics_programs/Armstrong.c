#include <stdio.h>
void main()
{
    int num;
    printf("Enter the number");
    scanf("%d", &num);

    // digit check
    int temp = num, digit = 0;

    while (temp != 0)
    {
        digit++;
        temp /= 10;
    }

    // sum of power of digit
    int sum = 0;
    temp = num;
    while (temp != 0)
    {
        int rem = temp % 10;
        int ans = 1;
        for (int i = 1; i <= digit; i++)
        {
            ans *= rem;
        }
        sum += ans;
        temp /= 10;
    }
    if (sum == num)
    {
        printf("This is Armstrong number");
    }
    else
    {
        printf("This is not Armstrong number");
    }
}