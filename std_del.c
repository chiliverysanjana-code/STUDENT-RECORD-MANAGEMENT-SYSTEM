
#include <stdio.h>
#include <stdlib.h>
#include "header.h"

void stud_del(SLL **ptr)
{
    SLL *temp = *ptr, *prev = NULL;
    int roll;

    printf("Enter roll number: ");
    scanf("%d", &roll);

    while(temp != NULL)
    {
        if(temp->rollno == roll)
        {
            if(prev == NULL)
                *ptr = temp->next;
            else
                prev->next = temp->next;

            free(temp);

            printf("Student deleted successfully\n");
            return;
        }

        prev = temp;
        temp = temp->next;
    }

    printf("Student not found\n");
}
