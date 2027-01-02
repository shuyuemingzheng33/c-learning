#include<stdio.h>
#include<stdlib.h>
#include "student.h"
int main(void)
{
    struct Student a[100];
    struct Student *pa=a;
    int i,x,scn=0,search,z;
    FILE *fa;
    do
    {
        printf("===== 学生成绩管理系统 =====\n"
               "1. 录入学生\n"
               "2. 显示全部\n"
               "3. 按学号查询\n"
               "4. 按学号修改\n"
               "5. 按学号删除\n"
               "6. 按成绩从高到低排序\n"
               "7. 成绩统计\n"
               "8. 保存到文件\n"
               "9. 从文件读取\n"
               "0. 退出\n"
               "请选择:");
        scanf("%d",&x);
        switch(x)
        {
            case 1:
            scn = addStudent(pa, scn);
            break;
            case 2:
            showAll(pa, scn);
            break;
            case 3:
            printf("请输入要查询成绩学生的学号:");
            scanf("%d",&search);
            i = findById(pa, scn, search);
            if(i == -1)
            printf("查无此人\n");
            else
            printf("%d %s %.2f\n",(pa+i)->id,(pa+i)->name,(pa+i)->grade);
            break;
            case 4:
            printf("输入要修改的学号:");
            scanf("%d",&search);
            modifyStudent(pa, scn, search);
            break;
            case 5:
            printf("输入要删除的学号:");
            scanf("%d",&search);
            scn = deleteStudent(pa, scn, search);
            break;
            case 6:
            if(scn==0)
            {
                printf("暂无学生\n");
                break;
            }
            sortStudents(pa, scn);
            showAll(pa, scn);
            break;
            case 7:
            statsStudents(pa, scn);
            break;
            case 8:
            if(scn==0)
            {
                printf("暂无学生\n");
                break;
            }
            if((fa=fopen("students.txt","w"))==NULL)
            {
                printf("保存失败\n");
                break;
            }
            for(i=0;i<scn;i++)
            fprintf(fa,"%d %s %.2f\n",(pa+i)->id,(pa+i)->name,(pa+i)->grade);
            fclose(fa);
            printf("保存成功\n");
            break;
            case 9:
            if((fa=fopen("students.txt","r"))==NULL)
            {
                printf("读取失败\n");
                break;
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
            break;
            case 0:
            printf("已退出");
            return 0;
            default:
            printf("无效选项\n");
        }
    }while(1);
}