#include <stdio.h>
void main()
{
    int n;
    printf("Enter the looping condtion");
    scanf("%d", &n);

    for (int i = 0; i <= n; i++)
    {
        for (int space = n - i; space > 0; space--)
        {
            printf(" ");
        }
        for (int j = 0; j < i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    printf("--------------------------\n");

    for (int i = 0; i <= n; i++)
    {
        for (int space =)
        {
            printf(" ");
        }
        for (int j = (2 * n) - 1; j >= (2 * i) + 1; j--)
        {
            printf("* ");
        }
        printf("\n");
    }
}