#include<stdio.h>
int main(void)
{
    int grade;
    printf("请输入你的成绩:");
    scanf("%d",&grade);
    if(grade<0||grade>100)
    printf("输入有误!");
    else if(grade>=90&&grade<=100)
    printf("A");
    else if(grade>=80&&grade<=89)
    printf("B");
    else if(grade>=70&&grade<=79)
    printf("C");
    else if(grade>=60&&grade<=69)
    printf("D");
    else
    printf("E");
    return 0;
}