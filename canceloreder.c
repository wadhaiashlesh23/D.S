
#include <stdio.h>

int main()
{
    int cancelStack[5];
    int top = -1;
    int i;

    printf("Enter 5 canceled order numbers:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &cancelStack[i]);
        top++;
    }

    printf("Displaying canceled orders:\n");

    while(top >= 0)
    {
        printf("Canceled Order: %d\n", cancelStack[top]);
        top--;
    }

    return 0;
}
