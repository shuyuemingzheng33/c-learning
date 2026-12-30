#include<stdio.h>
int main(void)
{
    int grade;
    scanf("%d",&grade);
    if(grade<0||grade>100)
    printf("输入有误");
    else if(grade>=90)
    printf("A");
    else if(grade>=80)
    printf("B");
    else if(grade>=70)
    printf("C");
    else if(grade>=60)
    printf("D");
    else
    printf("E");
    return 0;
}
