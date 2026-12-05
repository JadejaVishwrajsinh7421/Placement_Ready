#include <stdio.h>
void main()
{
    int b, e;
    printf("Enter the base and expoentient");
    scanf("%d %d", &b, &e);

    int ans = 1;
    for (int i = 1; i <= e; i++)
    {
        int temp = 0;
        for (int j = 1; j <= b; j++)
        {
            temp += ans;
        }
        ans = temp;  
    }

    printf("the ans is  %d ", ans);
}