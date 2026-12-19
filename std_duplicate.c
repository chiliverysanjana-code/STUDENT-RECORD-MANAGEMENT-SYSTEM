
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "header.h"

static int equal_name(const char *a, const char *b)
{
    while(*a && *b)
    {
        if(tolower((unsigned char)*a) !=
           tolower((unsigned char)*b))
            return 0;

        a++;
        b++;
    }

    return *a == '\0' && *b == '\0';
}

void stud_duplicate(SLL *ptr)
{
    SLL *temp;
    int found = 0;

    for(; ptr != NULL; ptr = ptr->next)
    {
        for(temp = ptr->next; temp != NULL;
            temp = temp->next)
        {
            if(equal_name(ptr->name, temp->name))
            {
                printf("Duplicate name: %s\n", ptr->name);
                found = 1;
            }
        }
    }

    if(!found)
        printf("No duplicate names found\n");
}
