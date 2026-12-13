
#include <stdio.h>

int main()
{
    int tokens[100];
    int front = 0;
    int rear = 0;
    int tokenNumber = 1;
    int choice;
    int i;

    do
    {
        printf("\n----- TOKEN QUEUE SYSTEM -----\n");
        printf("1. Issue Token\n");
        printf("2. Display Waiting Tokens\n");
        printf("3. Serve Customer\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(rear < 100)
                {
                    tokens[rear] = tokenNumber;

                    printf("Token issued successfully: %d\n", tokenNumber);

                    rear++;
                    tokenNumber++;
                }
                else
                {
                    printf("Token queue is full.\n");
                }
                break;

            case 2:
                if(front == rear)
                {
                    printf("No customers are waiting.\n");
                }
                else
                {
                    printf("\nWaiting Tokens:\n");

                    for(i = front; i < rear; i++)
                    {
                        printf("%d ", tokens[i]);
                    }

                    printf("\n");
                }
                break;

            case 3:
                if(front == rear)
                {
                    printf("No customer to serve.\n");
                }
                else
                {
                    printf("Serving customer with Token Number: %d\n", tokens[front]);

                    front++;
                }
                break;

            case 4:
                printf("Exiting the program. Thank you!\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while(choice != 4);

    return 0;
}
