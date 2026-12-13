
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLE_SIZE 10

struct CourseNode
{
    char courseName[100];
    struct CourseNode *next;
};

struct Student
{
    int rollNo;
    char name[100];
    char program[100];

    struct CourseNode *courseHead;
    struct Student *next;
    struct Student *hashNext;
};

int main()
{
    struct Student *head = NULL;
    struct Student *hashTable[TABLE_SIZE] = {NULL};

    struct Student *newStu, *stu;
    struct Student *temp, *prev;
    struct Student *hCurr, *hPrev;
    struct Student *lCurr, *lPrev;

    struct CourseNode *newCourse;
    struct CourseNode *curr, *cTemp;
    struct CourseNode *nextCourse;

    int choice, roll, index;
    int i;

    char targetCourse[100];

    do
    {
        printf("\n=== UNIVERSITY REGISTRATION & ENROLLMENT SYSTEM ===\n");
        printf("1. Register New Student\n");
        printf("2. Search Student by Roll Number\n");
        printf("3. Update Student Info\n");
        printf("4. Enroll Student in Course\n");
        printf("5. Withdraw Student from Course\n");
        printf("6. Remove Student Record\n");
        printf("7. Display All Students\n");
        printf("8. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar();

        switch(choice)
        {
            case 1:

                printf("Enter Student Roll Number: ");
                scanf("%d", &roll);
                getchar();

                index = roll % TABLE_SIZE;

                temp = hashTable[index];

                while(temp != NULL && temp->rollNo != roll)
                {
                    temp = temp->hashNext;
                }

                if(temp != NULL)
                {
                    printf("Roll Number already registered.\n");
                    break;
                }

                newStu = (struct Student*)malloc(sizeof(struct Student));

                if(newStu == NULL)
                {
                    printf("Memory allocation failed.\n");
                    break;
                }

                newStu->rollNo = roll;
                newStu->courseHead = NULL;

                printf("Enter Student Name: ");
                fgets(newStu->name, 100, stdin);
                newStu->name[strcspn(newStu->name, "\n")] = '\0';

                printf("Enter Program: ");
                fgets(newStu->program, 100, stdin);
                newStu->program[strcspn(newStu->program, "\n")] = '\0';

                newStu->next = head;
                head = newStu;

                newStu->hashNext = hashTable[index];
                hashTable[index] = newStu;

                printf("Student registered successfully.\n");

                break;


            case 2:

                printf("Enter Roll Number to search: ");
                scanf("%d", &roll);

                index = roll % TABLE_SIZE;
                stu = hashTable[index];

                while(stu != NULL && stu->rollNo != roll)
                {
                    stu = stu->hashNext;
                }

                if(stu == NULL)
                {
                    printf("Student not found.\n");
                }
                else
                {
                    printf("\nRoll No: %d\n", stu->rollNo);
                    printf("Name: %s\n", stu->name);
                    printf("Program: %s\n", stu->program);

                    printf("Enrolled Courses: ");

                    cTemp = stu->courseHead;

                    if(cTemp == NULL)
                    {
                        printf("None");
                    }

                    while(cTemp != NULL)
                    {
                        printf("%s ", cTemp->courseName);
                        cTemp = cTemp->next;
                    }

                    printf("\n");
                }

                break;


            case 3:

                printf("Enter Roll Number to update: ");
                scanf("%d", &roll);
                getchar();

                index = roll % TABLE_SIZE;
                stu = hashTable[index];

                while(stu != NULL && stu->rollNo != roll)
                {
                    stu = stu->hashNext;
                }

                if(stu == NULL)
                {
                    printf("Student not found.\n");
                }
                else
                {
                    printf("Enter Updated Name: ");
                    fgets(stu->name, 100, stdin);
                    stu->name[strcspn(stu->name, "\n")] = '\0';

                    printf("Enter Updated Program: ");
                    fgets(stu->program, 100, stdin);
                    stu->program[strcspn(stu->program, "\n")] = '\0';

                    printf("Student information updated.\n");
                }

                break;


            case 4:

                printf("Enter Student Roll Number: ");
                scanf("%d", &roll);
                getchar();

                index = roll % TABLE_SIZE;
                stu = hashTable[index];

                while(stu != NULL && stu->rollNo != roll)
                {
                    stu = stu->hashNext;
                }

                if(stu == NULL)
                {
                    printf("Student not found.\n");
                }
                else
                {
                    newCourse = (struct CourseNode*)malloc(sizeof(struct CourseNode));

                    if(newCourse == NULL)
                    {
                        printf("Memory allocation failed.\n");
                        break;
                    }

                    printf("Enter Course Name/Code to enroll: ");
                    fgets(newCourse->courseName, 100, stdin);
                    newCourse->courseName[strcspn(newCourse->courseName, "\n")] = '\0';

                    newCourse->next = stu->courseHead;
                    stu->courseHead = newCourse;

                    printf("Enrolled in %s successfully.\n", newCourse->courseName);
                }

                break;


            case 5:

                printf("Enter Student Roll Number: ");
                scanf("%d", &roll);
                getchar();

                index = roll % TABLE_SIZE;
                stu = hashTable[index];

                while(stu != NULL && stu->rollNo != roll)
                {
                    stu = stu->hashNext;
                }

                if(stu == NULL)
                {
                    printf("Student not found.\n");
                    break;
                }

                printf("Enter Course Name/Code to withdraw: ");
                fgets(targetCourse, 100, stdin);
                targetCourse[strcspn(targetCourse, "\n")] = '\0';

                curr = stu->courseHead;
                prev = NULL;

                while(curr != NULL && strcmp(curr->courseName, targetCourse) != 0)
                {
                    prev = curr;
                    curr = curr->next;
                }

                if(curr == NULL)
                {
                    printf("Course not found in student's enrollments.\n");
                }
                else
                {
                    if(prev == NULL)
                    {
                        stu->courseHead = curr->next;
                    }
                    else
                    {
                        prev->next = curr->next;
                    }

                    free(curr);

                    printf("Withdrawn from %s successfully.\n", targetCourse);
                }

                break;


            case 6:

                printf("Enter Roll Number to remove: ");
                scanf("%d", &roll);

                index = roll % TABLE_SIZE;

                hCurr = hashTable[index];
                hPrev = NULL;

                while(hCurr != NULL && hCurr->rollNo != roll)
                {
                    hPrev = hCurr;
                    hCurr = hCurr->hashNext;
                }

                if(hCurr == NULL)
                {
                    printf("Student not found.\n");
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

                cTemp = hCurr->courseHead;

                while(cTemp != NULL)
                {
                    nextCourse = cTemp->next;
                    free(cTemp);
                    cTemp = nextCourse;
                }

                free(hCurr);

                printf("Student record removed successfully.\n");

                break;


            case 7:

                temp = head;

                if(temp == NULL)
                {
                    printf("No student records available.\n");
                    break;
                }

                printf("\n--- ALL REGISTERED STUDENTS ---\n");

                while(temp != NULL)
                {
                    printf("\nRoll No: %d\n", temp->rollNo);
                    printf("Name: %s\n", temp->name);
                    printf("Program: %s\n", temp->program);

                    printf("Courses: ");

                    cTemp = temp->courseHead;

                    if(cTemp == NULL)
                    {
                        printf("None");
                    }

                    while(cTemp != NULL)
                    {
                        printf("%s ", cTemp->courseName);
                        cTemp = cTemp->next;
                    }

                    printf("\n-------------------------------\n");

                    temp = temp->next;
                }

                break;


            case 8:

                printf("Exiting...\n");

                break;


            default:

                printf("Invalid choice.\n");
        }

    } while(choice != 8);


    /* Free remaining student and course memory */

    temp = head;

    while(temp != NULL)
    {
        newStu = temp->next;

        cTemp = temp->courseHead;

        while(cTemp != NULL)
        {
            nextCourse = cTemp->next;
            free(cTemp);
            cTemp = nextCourse;
        }

        free(temp);
        temp = newStu;
    }

    return 0;
}
