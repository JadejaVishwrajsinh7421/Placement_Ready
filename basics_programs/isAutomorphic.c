#include <stdio.h>
void main()
{
    int num;
    printf("Enter the nuumber");
    scanf("%d", &num);

    int sq_num = num * num;

    int temp = num;
    int power_of_10 = 1;
    while (temp != 0)
    {
        power_of_10 *= 10;
        temp /= 10;
    }

    int right = sq_num % power_of_10;

    if (right == num)
    {
        printf("the num is Automorphic");
    }
    else
    {
        printf("the num is not Automorphic");
    }
}