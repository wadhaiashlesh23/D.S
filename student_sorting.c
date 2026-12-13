
#include <stdio.h>

int main()
{
    int marks[5];
    int i, j, temp;

    printf("Enter the Marks Obtained by 5 students:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
    }

    printf("The Entered 5 marks of the students are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\n", marks[i]);
    }

    for(i = 0; i < 5; i++)
    {
        for(j = i + 1; j < 5; j++)
        {
            if(marks[i] < marks[j])
            {
                temp = marks[i];
                marks[i] = marks[j];
                marks[j] = temp;
            }
        }
    }

    printf("Marks in Descending Order:\n");

    for(i = 0; i < 5; i++)
    {
        printf("Student %d :- %d\n", i + 1, marks[i]);
    }

    return 0;
}
