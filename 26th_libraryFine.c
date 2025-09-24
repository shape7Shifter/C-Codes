#include <stdio.h>
int main()
{
    int daysLate;
    float price, fine;
    printf("Enter no of days the book is returned late : ");
    scanf("%d", &daysLate);
    printf("Enter the price of book : ");
    scanf("%f", &price);
    if (daysLate >= 16)
    {
        if (daysLate <= 20)
        {
            fine = ((5.0 / 100) * price) * daysLate;
            printf("Fine to be paid by the student is : %f", fine);
        }
    }
    else if (daysLate >= 11)
    {
        if (daysLate <= 15)
        {
            fine = ((4.0 / 100) * price) * daysLate;
            printf("Fine to be paid by the student is : %f", fine);
        }
    }
    else if (daysLate >= 5)
    {
        if (daysLate <= 10)
        {
            fine = ((3.0 / 100) * price) * daysLate;
            printf("Fine to be paid by the student is : %f", fine);
        }
        }
    else
    {
        printf("Invalid no of days");
    }
}