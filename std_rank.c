
#include <stdio.h>
#include "header.h"

void stud_rank(SLL *ptr)
{
    SLL *temp;
    int rank;

    for(temp = ptr; temp != NULL; temp = temp->next)
    {
        rank = 1;

        for(SLL *p = ptr; p != NULL; p = p->next)
        {
            if(p->percentage > temp->percentage)
                rank++;
        }

        printf("Rank %d : %s - %.2f%%\n",
               rank, temp->name, temp->percentage);
    }
}
