
#include <stdio.h>
#include "header.h"

void stud_show(SLL *ptr)
{
    if(ptr == NULL)
    {
        printf("No records available\n");
        return;
    }

    printf("\nROLL\tNAME\t\tPERCENTAGE\tATTENDANCE\n");

    while(ptr != NULL)
    {
        printf("%d\t%-15s\t%.2f\t\t%.2f\n",
               ptr->rollno,
               ptr->name,
               ptr->percentage,
               ptr->attendance);

        ptr = ptr->next;
    }
}
