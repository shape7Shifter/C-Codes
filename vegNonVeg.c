#include <stdio.h>
int main()
{
    int choice;
    printf("\t  MENU ");
    printf("\n\t 1. Veg \t  ");
    printf("\n\t 2. Non Veg \t");
    printf("\n\t Your Choice : ");
    scanf("%d", &choice);
    switch (choice)
    {
         case 1:
         printf(" \n\t   Veg Options ");
         printf("\n\t 1. Dal Makhni  ");
         printf("\n\t 2. Chole Kulche ");
         printf("\n\t 3. Paneer Samosa ");
         printf("\n\t Your Choice : ");
         scanf("%d", &choice);
         switch (choice)
         {
            case 1:
            printf("\tYou ordered  Dal Makhni");
            break;
            case 2:
            printf("\tYou ordered Chole kulche");
            break;
            case 3:
            printf("\tYou ordered Paneer Samosa");
            break;
            default:
            printf("Invalid Choice");
        }
        break;
        case 2:
        {  
            printf(" \n\t    Non Veg Options  ");
            printf("\n\t 1. Butter Chicken  ");
            printf("\n\t 2. Chicken tikka masala ");
            printf("\n\t 3. Fish pakora ");
            printf("\n\t Your Choice : ");
            scanf("%d",&choice);
            switch (choice)
            {
            case 1:
            printf("\tYou ordered Butter Chicken");
            break;
            case 2:
            printf("\tYou ordered Chicken tikka masala ");
            break;
            case 3:
            printf("\tYou ordered Fish pakora ");
            break;
            default:
            printf("\tInvalid Choice");
            }
        }
        default:
        printf("Invalid Choice");
    
    }
}