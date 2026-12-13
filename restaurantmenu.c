
#include <stdio.h>

int main()
{
    int choice;

    do
    {
        printf("*************RESTAURANT MENU*************\n");
        printf("1. Dal Fry\n");
        printf("2. Jeera Rice\n");
        printf("3. Dalcha Rice\n");
        printf("4. Paneer Masala\n");
        printf("5. Veg Fried Rice\n");
        printf("6. Exit\n");

        printf("Enter Your Choice:- ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("You selected Dal Fry\n");
                break;

            case 2:
                printf("You selected Jeera Rice\n");
                break;

            case 3:
                printf("You selected Dalcha Rice\n");
                break;

            case 4:
                printf("You selected Paneer Masala\n");
                break;

            case 5:
                printf("You selected Veg Fried Rice\n");
                break;

            case 6:
                printf("Thank You, VISIT AGAIN\n");
                break;

            default:
                printf("Invalid Choice\n");
        }

    } while(choice != 6);

    return 0;
}
