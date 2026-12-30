#include<stdio.h>
int main(void)
{
    printf("请输入一个算式:");
    int x,y;
    char ch;
    double f;
    scanf("%d%c%d",&x,&ch,&y);
    switch(ch)
    {
        case '*':
        f=x*y;break;
        case '/':
        if(y==0)
        printf("除数不能为零!!!");
        else
        f=x/y;break;
        case '+':
        f=x+y;break;
        case '-':
        f=x-y;break;
    }
    printf("%g",f);
    return 0;
}