
#include <stdio.h>

int main()
{
    int book[10];
    int n = 0;
    int searchid;
    int choice;
    int i;
    int found;

    do
    {
        printf("\n******* SMART LIBRARY MANAGEMENT SYSTEM *********\n");
        printf("1. Add Book ID\n");
        printf("2. Display Book IDs\n");
        printf("3. Search Book ID\n");
        printf("4. Exit\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            if(n < 10)
            {
                printf("Enter Book ID: ");
                scanf("%d", &book[n]);

                n++;

                printf("BOOK ADDED\n");
            }
            else
            {
                printf("Library is full!\n");
            }
        }

        else if(choice == 2)
        {
            printf("All Book IDs:\n");

            for(i = 0; i < n; i++)
            {
                printf("%d\n", book[i]);
            }
        }

        else if(choice == 3)
        {
            found = 0;

            printf("Enter Book ID to Search: ");
            scanf("%d", &searchid);

            for(i = 0; i < n; i++)
            {
                if(book[i] == searchid)
                {
                    printf("Book Found with Book ID: %d\n", searchid);

                    found = 1;
                    break;
                }
            }

            if(found == 0)
            {
                printf("Book Not Found\n");
            }
        }

        else if(choice == 4)
        {
            printf("THANK YOU\n");
        }

        else
        {
            printf("Invalid Choice!\n");
        }

    } while(choice != 4);

    return 0;
}
