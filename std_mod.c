
#include <stdio.h>
#include "header.h"

void stud_mod(SLL *ptr)
{
    int roll;

    printf("Enter roll number: ");
    scanf("%d", &roll);

    while(ptr != NULL)
    {
        if(ptr->rollno == roll)
        {
            printf("Enter new name: ");
            scanf(" %49[^\n]", ptr->name);

            do
            {
                printf("Enter percentage: ");
                scanf("%f", &ptr->percentage);
            }while(ptr->percentage < 0 ||
                   ptr->percentage > 100);

            do
            {
                printf("Enter attendance: ");
                scanf("%f", &ptr->attendance);
            }while(ptr->attendance < 0 ||
                   ptr->attendance > 100);

            printf("Record modified successfully\n");
            return;
        }

        ptr = ptr->next;
    }

    printf("Student not found\n");
}
