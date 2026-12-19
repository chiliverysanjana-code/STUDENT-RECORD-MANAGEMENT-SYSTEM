
#include <stdio.h>
#include <stdlib.h>
#include "header.h"

void stud_save(SLL *ptr)
{
    FILE *fp = fopen("student.dat", "w");

    if(fp == NULL)
    {
        printf("File opening failed\n");
        return;
    }

    while(ptr != NULL)
    {
        fprintf(fp, "%d|%s|%.2f|%.2f\n",
                ptr->rollno,
                ptr->name,
                ptr->percentage,
                ptr->attendance);

        ptr = ptr->next;
    }

    fclose(fp);
    printf("Records saved successfully\n");
}

void stud_load(SLL **ptr)
{
    FILE *fp = fopen("student.dat", "r");
    SLL *newnode, *temp;
    int roll;
    char name[NAME_SIZE];
    float percentage, attendance;

    if(fp == NULL)
        return;

    while(fscanf(fp, "%d|%49[^|]|%f|%f",
                 &roll, name, &percentage, &attendance) == 4)
    {
        newnode = malloc(sizeof(SLL));

        if(newnode == NULL)
        {
            printf("Memory allocation failed\n");
            break;
        }

        newnode->rollno = roll;
        snprintf(newnode->name, NAME_SIZE, "%s", name);
        newnode->percentage = percentage;
        newnode->attendance = attendance;
        newnode->next = NULL;

        if(*ptr == NULL)
            *ptr = newnode;
        else
        {
            temp = *ptr;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }
    }

    fclose(fp);
}

void stud_backup(void)
{
    FILE *src = fopen("student.dat", "r");
    FILE *dest;
    int ch;

    if(src == NULL)
    {
        printf("No student data available\n");
        return;
    }

    dest = fopen("backup.dat", "w");

    if(dest == NULL)
    {
        fclose(src);
        printf("Backup file cannot be created\n");
        return;
    }

    while((ch = fgetc(src)) != EOF)
        fputc(ch, dest);

    fclose(src);
    fclose(dest);

    printf("Backup created successfully\n");
}

void stud_restore(SLL **ptr)
{
    FILE *src = fopen("backup.dat", "r");
    FILE *dest;
    SLL *temp;
    int ch;

    if(src == NULL)
    {
        printf("Backup file not found\n");
        return;
    }

    dest = fopen("student.dat", "w");

    if(dest == NULL)
    {
        fclose(src);
        printf("Restore failed\n");
        return;
    }

    while((ch = fgetc(src)) != EOF)
        fputc(ch, dest);

    fclose(src);
    fclose(dest);

    while(*ptr != NULL)
    {
        temp = *ptr;
        *ptr = (*ptr)->next;
        free(temp);
    }

    stud_load(ptr);

    printf("Backup restored successfully\n");
}
