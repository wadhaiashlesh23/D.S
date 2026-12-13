
#include <stdio.h>
#include <string.h>

int main()
{
    int id1, id2, id3;
    char title1[100], title2[100], title3[100];

    printf("Enter Book 1 ID: ");
    scanf("%d", &id1);
    getchar();

    printf("Enter Book 1 Title: ");
    fgets(title1, 100, stdin);
    title1[strcspn(title1, "\n")] = '\0';

    printf("Enter Book 2 ID: ");
    scanf("%d", &id2);
    getchar();

    printf("Enter Book 2 Title: ");
    fgets(title2, 100, stdin);
    title2[strcspn(title2, "\n")] = '\0';

    printf("Enter Book 3 ID: ");
    scanf("%d", &id3);
    getchar();

    printf("Enter Book 3 Title: ");
    fgets(title3, 100, stdin);
    title3[strcspn(title3, "\n")] = '\0';

    printf("\n*************LIBRARY BOOKS*************\n");

    printf("\nBook ID: %d", id1);
    printf("\nBook Title: %s\n", title1);

    printf("\nBook ID: %d", id2);
    printf("\nBook Title: %s\n", title2);

    printf("\nBook ID: %d", id3);
    printf("\nBook Title: %s\n", title3);

    return 0;
}
