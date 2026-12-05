#include <stdio.h>
void main()
{
    int start, end;
    printf("Entyer the range of number");
    scanf("%d %d", &start, &end);

    printf("Prime List");
    for (int i = start; i != end; i++)
    {
        int count = 0;
        for (int j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                count++;
                break;
            }
        }
        if (count == 0)
        {
            printf("%d ", i);
        }
    }
}