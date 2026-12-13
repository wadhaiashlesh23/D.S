
#include <stdio.h>

int main()
{
    int book[5];
    int searchid;
    int i;

    printf("Enter Book IDs:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &book[i]);
    }

    printf("Enter the Book ID to search:\n");
    scanf("%d", &searchid);

    for(i = 0; i < 5; i++)
    {
        if(book[i] == searchid)
        {
            break;
        }
    }

    if(i < 5)
    {
        printf("Book Found\n");
    }
    else
    {
        printf("Book Not Found\n");
    }

    return 0;
}
