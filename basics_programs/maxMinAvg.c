#include <stdio.h>
void main()
{
    int totaNumber;
    printf("enter the total number");
    scanf("%d", &totaNumber);

    int max, min;
    float avg = 0.0;
    int sum = 0;
    int num;
    for (int i = 0; i < totaNumber; i++)
    {

        printf("Enter the number");
        scanf("%d", &num);

        sum += num;
        if (i == 0)
        {
            max = num;
            min = num;
        }
        else
        {
            if (num > max)
            {
                max = num;
            }
            if (num < min)
            {
                min = num;
            }
        }
    }
    avg = (float)(sum / totaNumber);
    printf("Max = %d,Min = %d,Avg= %f", max, min, avg);
}