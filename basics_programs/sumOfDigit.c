#include <stdio.h>

int sumOfDigit(int);

void main()
{
    int num;
    printf("Enter the number:");
    scanf("%d", &num);

    int result = sumOfDigit(num);
    printf(" Sum of digit in recursive call of %d is %d\n", num, result);

    int sum = 0;
    while (num != 0)
    {
        int rem = num % 10;
        sum += rem;
        num /= 10;
    }

    printf("Sum of digit Factorial in iterative call of %d is %d", num, sum);
}

int sumOfDigit(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return ((n % 10) + sumOfDigit(n / 10));
}
