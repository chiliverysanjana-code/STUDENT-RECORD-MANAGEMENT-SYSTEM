
#include <stdio.h>
#include "header.h"

void stud_attendance(SLL *ptr)
{
    float limit;

    printf("Enter minimum attendance percentage: ");
    scanf("%f", &limit);

    if(limit < 0 || limit > 100)
    {
        printf("Invalid attendance limit\n");
        return;
    }

    while(ptr != NULL)
    {
        if(ptr->attendance < limit)
        {
            printf("Attendance shortage: %s, %.2f%%\n",
                   ptr->name, ptr->attendance);
        }

        ptr = ptr->next;
    }
}
