#include <stdio.h>

int factorialRecursive(int);

void main()
{
    int num;
    printf("Enter the number:");
    scanf("%d", &num);

    int result = factorialRecursive(num);
    printf("Factorial in recursive call of %d is %d", num, result);

    int fact = 1;
    for (int i = 1; i <= num; i++)
    {
        fact *= i;
    }
    printf("Factorial in iterative call of %d is %d", num, fact);
}

int factorialRecursive(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }
    return n * factorialRecursive(n - 1);
}