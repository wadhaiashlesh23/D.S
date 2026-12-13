
#include <stdio.h>

int main()
{
    int rollno[5];
    int i;

    printf("Enter The Rollno's of 5 students:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &rollno[i]);
    }

    return 0;
}
