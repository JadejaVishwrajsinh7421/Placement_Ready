#include <stdio.h>
void main()
{
    int num;
    printf("Enter the number");
    scanf("%d", &num);

    for (int i = 1; i <= num; i++)
    {
        if (num == i * (i + 1))
        { // we can go for(num%i ==0 and num %(i+1)==0)
            printf("this is pronic number ");
            return;
        }
    }
    printf("the number is not pronic");
    return;
}