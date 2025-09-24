#include <stdio.h>
#define TRUE 1
int main()
{
    float mrp = 0, discount = 0, totalAmount = 0;
    int choice;
    while (TRUE)
    {

        printf("\n\tMax Retail Price(mrp) : ");
        scanf("%f", &mrp);
        if (mrp > 0)
        {
            printf("\n\tDiscount Percentage : ");
            scanf("%f", &discount);
            {
                if (discount >= 0&& discount<100)
                {
                    totalAmount = totalAmount + (mrp - ((discount * mrp) / 100));
                }
                else
                {
                    printf("\n\tWrong input");
                    printf("\n\tEnter percentage between 0 to 100");
                    continue;
                }
            }
        }
        else
        {
            printf("\n\tWrong input");
            printf("\n\tTry again");
            continue;
        }
        printf("\n\tPress 1 to Continue : ");
        printf("\n\tPress 0 to Exit : ");
        scanf("%d", &choice);

        if (choice == 0)
        {
            break;
        }

        else if (choice == 1)
        {
            continue;
        }

        else
        {
            printf("\n\tWrong input");
            printf("\n\tTry again");
            continue;
        }
    }
    printf("\n\tYour session has been ended!");
    printf("\n\t  Thankyou!");
    printf("\n\tTotal Payable Amount : %f", totalAmount);
}
