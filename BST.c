
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
    char fileName[100];
    struct Node *left;
    struct Node *right;
};

int main()
{
    struct Node *root = NULL;
    struct Node *newNode, *temp, *parent;
    struct Node *stack[1000];

    char name[100];
    int choice, top, result;

    while (1)
    {
        printf("\n1. Insert File\n");
        printf("2. Search File\n");
        printf("3. Display Files\n");
        printf("4. Exit\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");
            break;
        }

        if (choice == 1)
        {
            printf("Enter file name: ");
            scanf("%99s", name);

            newNode = (struct Node *)malloc(sizeof(struct Node));

            if (newNode == NULL)
            {
                printf("Memory allocation failed!\n");
                continue;
            }

            strcpy(newNode->fileName, name);
            newNode->left = NULL;
            newNode->right = NULL;

            if (root == NULL)
            {
                root = newNode;
                printf("File inserted successfully!\n");
            }
            else
            {
                temp = root;
                parent = NULL;

                while (temp != NULL)
                {
                    parent = temp;
                    result = strcmp(name, temp->fileName);

                    if (result < 0)
                        temp = temp->left;
                    else if (result > 0)
                        temp = temp->right;
                    else
                        break;
                }

                if (temp != NULL)
                {
                    printf("File already exists!\n");
                    free(newNode);
                }
                else
                {
                    if (result < 0)
                        parent->left = newNode;
                    else
                        parent->right = newNode;

                    printf("File inserted successfully!\n");
                }
            }
        }

        else if (choice == 2)
        {
            printf("Enter file name to search: ");
            scanf("%99s", name);

            temp = root;

            while (temp != NULL)
            {
                result = strcmp(name, temp->fileName);

                if (result == 0)
                    break;
                else if (result < 0)
                    temp = temp->left;
                else
                    temp = temp->right;
            }

            if (temp != NULL)
                printf("File found.\n");
            else
                printf("File not found.\n");
        }

        else if (choice == 3)
        {
            printf("\nFiles in alphabetical order:\n");

            top = -1;
            temp = root;

            while (temp != NULL || top != -1)
            {
                while (temp != NULL)
                {
                    if (top == 999)
                    {
                        printf("Stack overflow!\n");
                        break;
                    }

                    stack[++top] = temp;
                    temp = temp->left;
                }

                if (temp != NULL)
                    break;

                if (top == -1)
                    break;

                temp = stack[top--];

                printf("%s\n", temp->fileName);

                temp = temp->right;
            }

            if (root == NULL)
                printf("No files available.\n");
        }

        else if (choice == 4)
        {
            printf("Exiting...\n");
            break;
        }

        else
        {
            printf("Invalid choice!\n");
        }
    }

    // Free allocated memory
    top = -1;
    temp = root;

    while (temp != NULL || top != -1)
    {
        while (temp != NULL)
        {
            stack[++top] = temp;
            temp = temp->left;
        }

        temp = stack[top--];

        newNode = temp;
        temp = temp->right;

        free(newNode);
    }

    return 0;
}
