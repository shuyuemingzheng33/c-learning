#include "student.h"
#include <stdio.h>

int findById(struct Student *pa, int scn, int id)
{
    int i;
    for(i = 0; i < scn; i++)
    {
        if((pa + i)->id == id)
        {
            return i;
        }
    }
    return -1;
}

void showAll(struct Student *pa, int scn)
{
    int i;
    for(i = 0; i < scn; i++)
    {
        printf("%d %s %.2f\n", (pa + i)->id, (pa + i)->name, (pa + i)->grade);
    }
}
