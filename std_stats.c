
#include <stdio.h>
#include "header.h"

void stud_stats(SLL *ptr)
{
    int count = 0, pass = 0, fail = 0;
    float total = 0;

    while(ptr != NULL)
    {
        count++;
        total += ptr->percentage;

        if(ptr->percentage >= 40)
            pass++;
        else
            fail++;

        ptr = ptr->next;
    }

    if(count == 0)
    {
        printf("No records available\n");
        return;
    }

    printf("Total students: %d\n", count);
    printf("Passed: %d\n", pass);
    printf("Failed: %d\n", fail);
    printf("Average percentage: %.2f\n", total/count);
}
