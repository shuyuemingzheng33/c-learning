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
int addStudent(struct Student *pa, int scn)
{
    struct Student t;
    if(scn>=100)
    {
        printf("人数已满\n");
        return scn;
    }
    printf("请输入学号 姓名 成绩:");
    scanf("%d %s %lf",&t.id,t.name,&t.grade);
    if(t.grade>100||t.grade<0)
    {
        printf("成绩必须在0~100之间\n");
        return scn;
    }
    else
    {
        *(pa+scn)=t;
        return scn+1;
    }
}