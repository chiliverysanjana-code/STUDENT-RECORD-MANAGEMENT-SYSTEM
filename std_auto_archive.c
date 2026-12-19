
#include <stdio.h>
#include <stdlib.h>
#include "header.h"

void stud_auto_archive(SLL **ptr)
{
    SLL *temp = *ptr, *prev = NULL, *next;
    FILE *fp;
    float limit;
    int count = 0;

    printf("Enter minimum percentage to retain: ");
    scanf("%f", &limit);

    if(limit < 0 || limit > 100)
    {
        printf("Invalid percentage\n");
        return;
    }

    fp = fopen("archived_students.dat", "a");

    if(fp == NULL)
    {
        printf("Unable to open archive file\n");
        return;
    }

    while(temp != NULL)
    {
        next = temp->next;

        if(temp->percentage < limit)
        {
            fprintf(fp, "%d %s %.2f %.2f\n",
                    temp->rollno,
                    temp->name,
                    temp->percentage,
                    temp->attendance);

            if(prev == NULL)
                *ptr = next;
            else
                prev->next = next;

            free(temp);
            count++;
        }
        else
        {
            prev = temp;
        }

        temp = next;
    }

    fclose(fp);

    printf("%d students archived successfully\n", count);
}
