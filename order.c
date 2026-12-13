
#include <stdio.h>

int main()
{
    int queue[5];
    int rear = 0;
    int front = 0;
    int i;

    printf("Enter the Order Numbers of 5 orders:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &queue[rear]);
        rear++;
    }

    printf("************ORDER IN PROCESS************\n");

    while(front < rear)
    {
        printf("Processing order: %d\n", queue[front]);
        front++;
    }

    return 0;
}
