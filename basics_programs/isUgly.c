#include <stdio.h>
#include <stdbool.h>

int isPrime(int num);
bool checkUgly(int num);

void main()
{
    int num;
    printf("Enter the number");
    scanf("%d", &num);

    bool res = checkUgly(num);
    if (res)
    {
        printf("the number is ugly");
    }
    else
    {
        printf("the number is not ugly");
    }
}
int isPrime(int num)
{
    int count = 0;
    for (int i = 1; i <= num / 2; i++)
    {
        if (num % i == 0)
        {
            count++;
        }
    }
    return count == 1;
}
bool checkUgly(int num)
{
    int isUgly = 0;

    for (int i = 1; i <= num; i++)
    {
        if (num % i == 0 && isPrime(i))
        {
            if (i == 2 || i == 3 || i == 5)
            {
                isUgly = 1;
            }
            else
            {
                return false;
            }
        }
    }
    return isUgly;
}