
#include <stdio.h>

int main()
{
    int roll[5];
    int search;
    int found = 0;
    int i;

    printf("Enter the Rollno of 5 students:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &roll[i]);
    }

    printf("Entered Rollno of 5 students are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\n", roll[i]);
    }

    printf("Enter a Rollno to Search:\n");
    scanf("%d", &search);

    for(i = 0; i < 5; i++)
    {
        if(roll[i] == search)
        {
            printf("Found\n");
            found = 1;
        }
    }
    
    if(found == 0)
    {
        printf("Not Found\n");
    }

    return 0;
}
