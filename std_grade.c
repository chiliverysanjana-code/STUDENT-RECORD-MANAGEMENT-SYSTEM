
#include <stdio.h>
#include "header.h"

void stud_grade(SLL *ptr)
{
    while(ptr != NULL)
    {
        printf("\nName: %s\n", ptr->name);
        printf("Percentage: %.2f\n", ptr->percentage);

        if(ptr->percentage >= 90)
            printf("Grade: A+\n");
        else if(ptr->percentage >= 80)
            printf("Grade: A\n");
        else if(ptr->percentage >= 70)
            printf("Grade: B\n");
        else if(ptr->percentage >= 60)
            printf("Grade: C\n");
        else if(ptr->percentage >= 50)
            printf("Grade: D\n");
        else
            printf("Grade: F\n");

        ptr = ptr->next;
    }
}
