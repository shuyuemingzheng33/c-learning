#include<stdio.h>
#include<stdlib.h>
struct Student
{
    int id;
    char name[30];
    double grade;
};
int main(void)
{
    struct Student a[100],t;
    struct Student *pa=a;
    int i,x,scn=0,search,f,j,good,bad,z;
    double average,max,min;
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
        f=0;
        switch(x)
        {
            case 1:
            if(scn>=100)
            {
                printf("人数已满\n");
                break;
            }
            printf("请输入学号 姓名 成绩:");
            scanf("%d %s %lf",&(pa+scn)->id,(pa+scn)->name,&(pa+scn)->grade);
            scn++;
            if((pa+scn-1)->grade>100||(pa+scn-1)->grade<0)
            {
                printf("成绩必须在0~100之间\n");
                scn--;
            }
            break;
            case 2:
            for(i=0;i<scn;i++)
            printf("%d %s %.2f\n",(pa+i)->id,(pa+i)->name,(pa+i)->grade);
            break;
            case 3:
            printf("请输入要查询成绩学生的学号:");
            scanf("%d",&search);
            for(i=0;i<scn;i++)
            if((pa+i)->id==search)
            {
                printf("%d %s %.2f\n",(pa+i)->id,(pa+i)->name,(pa+i)->grade);
                f=1;
                break;
            }
            if(f==0)
            printf("查无此人\n");
            break;
            case 4:
            printf("输入要修改的学号:");
            scanf("%d",&search);
            for(i=0;i<scn;i++)
            if((pa+i)->id==search)
            {
                f=1;break;
            }
            if(f==0)
            printf("查无此人\n");
            else
            {
                printf("请输入新姓名 新成绩:");
                t=a[i];
                scanf("%s %lf",t.name,&t.grade);
                if(t.grade>100||t.grade<0)
                printf("成绩必须在0~100之间\n");
                else
                {
                    a[i]=t;
                    printf("修改成功\n");
                }
            }
            break;
            case 5:
            printf("输入要删除的学号:");
            scanf("%d",&search);
            for(i=0;i<scn;i++)
            if((pa+i)->id==search)
            {
                f=1;break;
            }
            if(f==0)
            printf("查无此人\n");
            else
            {
                for(j=i+1;j<scn;j++)
                a[j-1]=a[j];
                scn--;
                printf("删除成功\n");
            }
            break;
            case 6:
            if(scn==0)
            {
                printf("暂无学生\n");
                break;
            }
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
            for(i=0;i<scn;i++)
            printf("%d %s %.2f\n",(pa+i)->id,(pa+i)->name,(pa+i)->grade);
            break;
            case 7:
            if(scn==0)
            {
                printf("暂无学生\n");break;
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