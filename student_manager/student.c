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
int deleteStudent(struct Student *pa, int scn, int search)
{
    int i,j;
    i = findById(pa, scn, search);
    if(i == -1)
    {
        printf("查无此人\n");
        return scn;
    }
    else
    {
        for(j=i+1;j<scn;j++)
        *(pa+j-1)=*(pa+j);
        scn--;
        printf("删除成功\n");
        return scn;
    }
}
void modifyStudent(struct Student *pa, int scn, int search)
{
    int i;
    struct Student t;
    i = findById(pa, scn, search);
    if(i == -1)
    printf("查无此人\n");
    else
    {
        printf("请输入新姓名 新成绩:");
        t=*(pa+i);
        scanf("%s %lf",t.name,&t.grade);
        if(t.grade>100||t.grade<0)
        printf("成绩必须在0~100之间\n");
        else
        {
            *(pa+i)=t;
            printf("修改成功\n");
        }
    }
}
void sortStudents(struct Student *pa, int scn)
{
    int i,j;
    struct Student t;
    for(i=0;i<scn-1;i++)
    {
        for(j=i+1;j<scn;j++)
        if((pa+i)->grade<(pa+j)->grade)
        {
            t=*(pa+i);
            *(pa+i)=*(pa+j);
            *(pa+j)=t;
        }
    }
}
void statsStudents(struct Student *pa, int scn)
{
    int i,good,bad;
    double average,max,min;
    if(scn==0)
    {
        printf("暂无学生\n");
        return;
    }
    average=0;
    max=pa->grade;
    min=pa->grade;
    good=0;
    bad=0;
    for(i=0;i<scn;i++)
    {
        if((pa+i)->grade>max)
        max=(pa+i)->grade;
        if((pa+i)->grade<min)
        min=(pa+i)->grade;
        if((pa+i)->grade>=60)
        good++;
        else
        bad++;
        average+=(pa+i)->grade;
    }
    average=(double)average/scn;
    printf("平均分: %.2f\n最高分: %.2f\n最低分: %.2f\n及格人数: %d\n不及格人数: %d\n",average,max,min,good,bad);
}
void saveStudents(struct Student *pa, int scn)
{
    int i;
    FILE *fa;
    if(scn==0)
    {
        printf("暂无学生\n");
        return;
    }
    if((fa=fopen("students.txt","w"))==NULL)
    {
        printf("保存失败\n");
        return;
    }
    for(i=0;i<scn;i++)
    fprintf(fa,"%d %s %.2f\n",(pa+i)->id,(pa+i)->name,(pa+i)->grade);
    fclose(fa);
    printf("保存成功\n");
}
int loadStudents(struct Student *pa)
{
    int i,scn,z;
    FILE *fa;
    if((fa=fopen("students.txt","r"))==NULL)
    {
        printf("读取失败\n");
        return 0;
    }
    scn=0;
    for(i=0;i<100;i++)
    {
        if((z=fscanf(fa,"%d %s %lf",&(pa+i)->id,(pa+i)->name,&(pa+i)->grade))==3)
        scn++;
        else
        break;
    }
    fclose(fa);
    printf("读取成功\n");
    return scn;
}