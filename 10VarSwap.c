#include <stdio.h>
#define TRUE 1
int main()
{
    float var1, var2, var3, var4, var5, temp;
    int choice, choice2, index, option;
    printf("\n\tEnter First number : ");
    scanf("%f", &var1);
    printf("\n\tEnter second number : ");
    scanf("%f", &var2);
    printf("\n\tEnter third number : ");
    scanf("%f", &var3);
    printf("\n\tEnter fourth number : ");
    scanf("%f", &var4);
    printf("\n\tEnter fifth number : ");
    scanf("%f", &var5);

in:
    printf("\n\t %.2f", var1);
    printf(" %.2f", var2);
    printf(" %.2f", var3);
    printf(" %.2f", var4);
    printf(" %.2f", var5);

    while (TRUE)
    {
        printf("\n\tSwap Options:");
        printf("\n\t1. var1 <-> var2");
        printf("\n\t2. var1 <-> var3");
        printf("\n\t3. var1 <-> var4");
        printf("\n\t4. var1 <-> var5");
        printf("\n\t5. var2 <-> var3");
        printf("\n\t6. var2 <-> var4");
        printf("\n\t7. var2 <-> var5");
        printf("\n\t8. var3 <-> var4");
        printf("\n\t9. var3 <-> var5");
        printf("\n\t10. var4 <-> var5");

        printf("\n\tEnter your choice  : ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
            temp = var1;
            var1 = var2;
            var2 = temp;
            break;
            case 2:
            temp = var1;
            var1 = var3;
            var3 = temp;
            break;
        case 3:
            temp = var1;
            var1 = var4;
            var4 = temp;
            break;
        case 4:
            temp = var1;
            var1 = var5;
            var5 = temp;
            break;
        case 5:
            temp = var2;
            var2 = var3;
            var3 = temp;
            break;
        case 6:
            temp = var2;
            var2 = var4;
            var4 = temp;
            break;
        case 7:
            temp = var2;
            var2 = var5;
            var5 = temp;
            break;
        case 8:
            temp = var3;
            var3 = var4;
            var4 = temp;
            break;
        case 9:
            temp = var3;
            var3 = var5;
            var5 = temp;
            break;
        case 10:
            temp = var4;
            var4 = var5;
            var5 = temp;
            break;
            default: printf("Invalid choice");
        }
        printf("\n\tAfter swapping : ");
        printf("\n\t Var 1 :  %.2f", var1);
        printf("\n\t Var 2 :  %.2f", var2);
        printf("\n\t Var 3 :  %.2f", var3);
        printf("\n\t Var 4 :  %.2f", var4);
        printf("\n\t Var 5 :  %.2f", var5);
        
        printf("\n\tPress 1 to continue ");
        printf("\n\tYour choice : ");
        scanf("%d", &option);
        if (option == 1)
        {
            continue;
        }
        else 
        {
            printf("Exiting..");
            break;
        }
      
    }
}
