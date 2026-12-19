
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "header.h"

void stud_add(SLL **ptr)
{
    SLL *newnode, *temp;
    int max = 0;

    newnode = malloc(sizeof(SLL));

    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    temp = *ptr;

    while(temp != NULL)
    {
        if(temp->rollno > max)
            max = temp->rollno;

        temp = temp->next;
    }

    newnode->rollno = max + 1;

    printf("Enter student name: ");
    scanf(" %49[^\n]", newnode->name);

    do
    {
        printf("Enter percentage: ");
        scanf("%f", &newnode->percentage);
    }while(newnode->percentage < 0 ||
           newnode->percentage > 100);

    do
    {
        printf("Enter attendance: ");
        scanf("%f", &newnode->attendance);
    }while(newnode->attendance < 0 ||
           newnode->attendance > 100);

    newnode->next = NULL;

    if(*ptr == NULL)
    {
        *ptr = newnode;
    }
    else
    {
        temp = *ptr;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }

    printf("Student added successfully\n");
}
