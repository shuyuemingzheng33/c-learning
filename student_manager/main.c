#include<stdio.h>
struct Student
{
    int id;
    char name[30];
    double grade;
};
int main(void)
{
    struct Student a[100];
    struct Student *pa=a;
    int i,x,scn=0;
    do
    {
        printf("===== 学生成绩管理系统 =====\n"
               "1. 录入学生\n"
               "2. 显示全部\n"
               "0. 退出\n"
               "请选择:");
        scanf("%d",&x);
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
            case 0:
            printf("已退出");
            return 0;
            default:
            printf("无效选项\n");
        }
    }while(1);
}