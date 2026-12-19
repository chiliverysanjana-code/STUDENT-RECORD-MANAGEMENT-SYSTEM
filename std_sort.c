
#include <stdio.h>
#include <string.h>
#include "header.h"

void stud_sort(SLL *ptr)
{
    SLL *temp;
    int r;
    float p, a;
    char n[NAME_SIZE];

    for(; ptr != NULL; ptr = ptr->next)
    {
        for(temp = ptr->next; temp != NULL;
            temp = temp->next)
        {
            if(ptr->percentage < temp->percentage)
            {
                r = ptr->rollno;
                ptr->rollno = temp->rollno;
                temp->rollno = r;

                p = ptr->percentage;
                ptr->percentage = temp->percentage;
                temp->percentage = p;

                a = ptr->attendance;
                ptr->attendance = temp->attendance;
                temp->attendance = a;

                strcpy(n, ptr->name);
                strcpy(ptr->name, temp->name);
                strcpy(temp->name, n);
            }
        }
    }

    printf("Sorted by percentage successfully\n");
}
