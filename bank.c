
#include <stdio.h>

int main()
{
    int tokens[5];
    int i;

    printf("Enter 5 customers token of served customers:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &tokens[i]);
    }
    printf("Service History\n");

    for(i = 4; i >= 0; i--)
    {
        printf("Token No: %d\n", tokens[i]);
    }

    return 0;
}
