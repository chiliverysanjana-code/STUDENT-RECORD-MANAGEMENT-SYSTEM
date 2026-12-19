
#include <stdio.h>
#include "header.h"

void stud_search(SLL *ptr)
{
    int roll, found = 0;

    printf("Enter roll number: ");
    scanf("%d", &roll);

    while(ptr != NULL)
    {
        if(ptr->rollno == roll)
        {
            printf("\nStudent Found\n");
            printf("Roll number: %d\n", ptr->rollno);
            printf("Name: %s\n", ptr->name);
            printf("Percentage: %.2f\n", ptr->percentage);
            printf("Attendance: %.2f\n", ptr->attendance);

            found = 1;
            break;
        }

        ptr = ptr->next;
    }

    if(!found)
        printf("Student not found\n");
}
