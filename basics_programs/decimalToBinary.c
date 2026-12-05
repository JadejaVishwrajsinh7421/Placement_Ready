#include <stdio.h>

// decimal to binary

void main()
{
    int num_d;
    printf("Enter the number");
    scanf("%d", &num_d);

    int binary = 0, pos = 1;
    int rem;
    while (num_d != 0)
    {
        rem = num_d % 2;
        binary = binary + rem * pos;
        num_d /= 2;
        pos *= 10;
    }

    printf("the reverse of binary %d ", binary);
}