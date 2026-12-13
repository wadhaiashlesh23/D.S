
#include <stdio.h>

int main()
{
    int q[5];
    int token;
    int front = 0;
    int rear = 0;
    int i;

    printf("Enter the Token Numbers of the 5 Customers:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &token);
        q[rear] = token;
        rear++;
    }

    printf("Customers are Waiting\n");

    while(front < rear)
    {
        printf("Token Number %d\n", q[front]);
        front++;
    }

    return 0;
}
