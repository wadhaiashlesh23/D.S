
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
    char name[100];
    struct Node *left;
    struct Node *right;
};

int main()
{
    struct Node *root, *temp;
    struct Node *stack[100];

    char name[100], key[100];
    int top, found;

    // Create main folder
    root = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter main folder: ");
    scanf("%99s", root->name);

    root->left = NULL;
    root->right = NULL;

    // Create first subfolder
    root->left = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter first subfolder: ");
    scanf("%99s", root->left->name);

    root->left->left = NULL;
    root->left->right = NULL;

    // Create second subfolder
    root->right = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter second subfolder: ");
    scanf("%99s", root->right->name);

    root->right->left = NULL;
    root->right->right = NULL;

    // Create subfolder inside first folder
    root->left->left = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter subfolder inside first folder: ");
    scanf("%99s", root->left->left->name);

    root->left->left->left = NULL;
    root->left->left->right = NULL;

    // Create subfolder inside second folder
    root->right->left = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter subfolder inside second folder: ");
    scanf("%99s", root->right->left->name);

    root->right->left->left = NULL;
    root->right->left->right = NULL;

    // Preorder Traversal (Root, Left, Right)
    printf("\nFolder Structure (Preorder Traversal):\n");

    top = -1;
    stack[++top] = root;

    while (top != -1)
    {
        temp = stack[top--];

        printf("%s\n", temp->name);

        if (temp->right != NULL)
            stack[++top] = temp->right;

        if (temp->left != NULL)
            stack[++top] = temp->left;
    }

    // Search folder
    printf("\nEnter folder to search: ");
    scanf("%99s", key);

    top = -1;
    found = 0;

    stack[++top] = root;

    while (top != -1)
    {
        temp = stack[top--];

        if (strcmp(temp->name, key) == 0)
        {
            found = 1;
            break;
        }

        if (temp->right != NULL)
            stack[++top] = temp->right;

        if (temp->left != NULL)
            stack[++top] = temp->left;
    }

    if (found == 1)
        printf("Folder found!");
    else
        printf("Folder not found!");

    // Free allocated memory
    free(root->left->left);
    free(root->right->left);
    free(root->left);
    free(root->right);
    free(root);

    return 0;
}
