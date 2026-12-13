
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 10

struct Patient
{
    int id;
    char name[100];
    int age;
    char disease[100];

    struct Patient *next;
    struct Patient *hashNext;
};

int main()
{
    struct Patient *head = NULL;
    struct Patient *hashTable[SIZE] = {NULL};

    struct Patient *p, *temp, *prev;
    int choice, id, index, found, i;

    do
    {
        printf("\n--- Hospital Management System ---\n");
        printf("1. Register Patient\n");
        printf("2. Search Patient\n");
        printf("3. Display All Patients\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                p = (struct Patient *)malloc(sizeof(struct Patient));

                if (p == NULL)
                {
                    printf("Memory allocation failed!\n");
                    break;
                }

                printf("Enter Patient ID: ");
                scanf("%d", &p->id);

                index = p->id % SIZE;

                // Check duplicate ID
                temp = hashTable[index];
                found = 0;

                while (temp != NULL)
                {
                    if (temp->id == p->id)
                    {
                        found = 1;
                        break;
                    }
                    temp = temp->hashNext;
                }

                if (found == 1)
                {
                    printf("Patient ID already exists!\n");
                    free(p);
                    break;
                }

                printf("Enter Patient Name: ");
                scanf(" %99[^\n]", p->name);

                printf("Enter Age: ");
                scanf("%d", &p->age);

                printf("Enter Disease: ");
                scanf(" %99[^\n]", p->disease);

                // Insert into Linked List
                p->next = head;
                head = p;

                // Insert into Hash Table
                p->hashNext = hashTable[index];
                hashTable[index] = p;

                printf("Patient registered successfully!\n");
                break;

            case 2:
                printf("Enter Patient ID to search: ");
                scanf("%d", &id);

                index = id % SIZE;
                temp = hashTable[index];
                found = 0;

                while (temp != NULL)
                {
                    if (temp->id == id)
                    {
                        printf("\nPatient Found!\n");
                        printf("ID: %d\n", temp->id);
                        printf("Name: %s\n", temp->name);
                        printf("Age: %d\n", temp->age);
                        printf("Disease: %s\n", temp->disease);

                        found = 1;
                        break;
                    }

                    temp = temp->hashNext;
                }

                if (found == 0)
                {
                    printf("Patient not found!\n");
                }
                break;

            case 3:
                temp = head;

                if (temp == NULL)
                {
                    printf("No patient records available.\n");
                    break;
                }

                printf("\n--- All Patient Records ---\n");

                while (temp != NULL)
                {
                    printf("\nPatient ID: %d\n", temp->id);
                    printf("Name: %s\n", temp->name);
                    printf("Age: %d\n", temp->age);
                    printf("Disease: %s\n", temp->disease);

                    temp = temp->next;
                }
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 4);

    // Free allocated memory
    temp = head;

    while (temp != NULL)
    {
        p = temp;
        temp = temp->next;
        free(p);
    }

    return 0;
}
