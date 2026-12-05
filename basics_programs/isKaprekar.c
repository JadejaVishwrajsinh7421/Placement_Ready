#include <stdio.h>

int main(void)
{
    long long num;
    printf("Enter the number: ");

    if (num == 1)
    {
        printf("The number is a Kaprekar number.\n");
        return 0;
    }

    long long temp = num;
    long long power_of_10 = 1;
    while (temp > 0)
    {
        power_of_10 *= 10;
        temp /= 10;
    }

    long long square_num = num * num;
    long long left = square_num / power_of_10;
    long long right = square_num % power_of_10;

    if (right > 0 && (left + right == num))
    {
        printf("The number is a Kaprekar number.\n");
    }
    else
    {
        printf("The number is not a Kaprekar number.\n");
    }

    return 0;
}