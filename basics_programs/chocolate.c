#include <stdio.h>
void main()
{
    int price_of_per_chocolate = 0, wrapper_given = 0, money_user = 0;

    printf("Enter the price of 1 choclate");
    scanf("%d", &price_of_per_chocolate);

    printf("Enter money of user have");
    scanf("%d", &money_user);

    printf("the given wrapper for 1 chocolate");
    scanf("%d", &wrapper_given);

    int total_chocolate_given = money_user / price_of_per_chocolate;

    int wrapper_collect = total_chocolate_given;

    while (wrapper_collect >= wrapper_given)
    {
        int freechocolate = wrapper_collect / wrapper_given;
        total_chocolate_given += freechocolate;
        wrapper_collect = (wrapper_collect % wrapper_given) + freechocolate;
    }

    printf("you eat total chocolate %d ", total_chocolate_given);
}