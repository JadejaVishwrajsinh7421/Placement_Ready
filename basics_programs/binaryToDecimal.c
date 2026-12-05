#include <stdio.h>
#include <math.h>
// binary to decimal
void main()
{
    int binary;
    printf("Enter the binary number");
    scanf("%d", &binary);

    int temp = binary;
    int decimal = 0;
    int pos = 0;
    while (temp != 0)
    {
        int digit = temp % 10;
        decimal += digit * (pow(2, pos));
        pos++;
        temp /= 10;
    }

    printf("the decimal number is %d ", decimal);
}