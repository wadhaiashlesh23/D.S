
#include <stdio.h>
#include <stdlib.h>

#define TABLE_SIZE 10

struct Product
{
    int id;
    char name[100];
    char category[100];
    float price;
    int quantity;

    struct Product *next;
    struct Product *hashNext;
};

int main()
{
    struct Product *head = NULL;
    struct Product *hashTable[TABLE_SIZE] = {NULL};

    struct Product *newProd;
    struct Product *temp;
    struct Product *hCurr, *hPrev;
    struct Product *lCurr, *lPrev;

    int choice, id, index;

    do
    {
        printf("\n=== E-COMMERCE INVENTORY SYSTEM ===\n");
        printf("1. Add Product\n");
        printf("2. Search Product by ID\n");
        printf("3. Update Product Details\n");
        printf("4. Remove Discontinued Product\n");
        printf("5. Display All Products\n");
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                newProd = (struct Product*)malloc(sizeof(struct Product));

                if(newProd == NULL)
                {
                    printf("Memory allocation failed.\n");
                    break;
                }

                printf("Enter Product ID: ");
                scanf("%d", &newProd->id);

                index = newProd->id % TABLE_SIZE;

                temp = hashTable[index];

                while(temp != NULL)
                {
                    if(temp->id == newProd->id)
                    {
                        printf("Product ID already exists. Cannot add.\n");
                        free(newProd);
                        newProd = NULL;
                        break;
                    }

                    temp = temp->hashNext;
                }

                if(newProd == NULL)
                    break;

                printf("Enter Product Name: ");
                scanf(" %99[^\n]", newProd->name);

                printf("Enter Category: ");
                scanf(" %99[^\n]", newProd->category);

                printf("Enter Price: ");
                scanf("%f", &newProd->price);

                printf("Enter Stock Quantity: ");
                scanf("%d", &newProd->quantity);

                newProd->next = head;
                head = newProd;

                newProd->hashNext = hashTable[index];
                hashTable[index] = newProd;

                printf("Product added successfully.\n");

                break;


            case 2:

                printf("Enter Product ID to search: ");
                scanf("%d", &id);

                index = id % TABLE_SIZE;
                temp = hashTable[index];

                while(temp != NULL && temp->id != id)
                {
                    temp = temp->hashNext;
                }

                if(temp != NULL)
                {
                    printf("\nProduct Found:\n");
                    printf("ID: %d\n", temp->id);
                    printf("Name: %s\n", temp->name);
                    printf("Category: %s\n", temp->category);
                    printf("Price: %.2f\n", temp->price);
                    printf("Quantity: %d\n", temp->quantity);
                }
                else
                {
                    printf("Product with ID %d not found.\n", id);
                }

                break;


            case 3:

                printf("Enter Product ID to update: ");
                scanf("%d", &id);

                index = id % TABLE_SIZE;
                temp = hashTable[index];

                while(temp != NULL && temp->id != id)
                {
                    temp = temp->hashNext;
                }

                if(temp != NULL)
                {
                    printf("Enter New Price: ");
                    scanf("%f", &temp->price);

                    printf("Enter New Quantity: ");
                    scanf("%d", &temp->quantity);

                    printf("Product updated successfully.\n");
                }
                else
                {
                    printf("Product with ID %d not found.\n", id);
                }

                break;


            case 4:

                printf("Enter Product ID to remove: ");
                scanf("%d", &id);

                index = id % TABLE_SIZE;

                hCurr = hashTable[index];
                hPrev = NULL;

                while(hCurr != NULL && hCurr->id != id)
                {
                    hPrev = hCurr;
                    hCurr = hCurr->hashNext;
                }

                if(hCurr == NULL)
                {
                    printf("Product not found.\n");
                    break;
                }

                if(hPrev == NULL)
                {
                    hashTable[index] = hCurr->hashNext;
                }
                else
                {
                    hPrev->hashNext = hCurr->hashNext;
                }

                lCurr = head;
                lPrev = NULL;

                while(lCurr != NULL && lCurr != hCurr)
                {
                    lPrev = lCurr;
                    lCurr = lCurr->next;
                }

                if(lPrev == NULL)
                {
                    head = lCurr->next;
                }
                else
                {
                    lPrev->next = lCurr->next;
                }

                free(hCurr);

                printf("Discontinued product removed successfully.\n");

                break;


            case 5:

                temp = head;

                if(temp == NULL)
                {
                    printf("Catalog is empty.\n");
                    break;
                }

                printf("\n--- ALL AVAILABLE PRODUCTS ---\n");

                while(temp != NULL)
                {
                    printf("\nID: %d\n", temp->id);
                    printf("Name: %s\n", temp->name);
                    printf("Category: %s\n", temp->category);
                    printf("Price: %.2f\n", temp->price);
                    printf("Quantity: %d\n", temp->quantity);

                    printf("-------------------------------\n");

                    temp = temp->next;
                }

                break;


            case 6:

                printf("Exiting...\n");

                break;


            default:

                printf("Invalid choice.\n");
        }

    } while(choice != 6);


    /* Free remaining allocated memory */

    temp = head;

    while(temp != NULL)
    {
        newProd = temp->next;
        free(temp);
        temp = newProd;
    }

    return 0;
}
