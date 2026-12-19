
#include <stdio.h>
#include "header.h"

void stud_rev(SLL **ptr)
{
    SLL *prev = NULL;
    SLL *current = *ptr;
    SLL *next;

    while(current != NULL)
    {
        next = current->next;

        current->next = prev;

        prev = current;
        current = next;
    }

    *ptr = prev;

    printf("Linked list reversed successfully\n");
}
