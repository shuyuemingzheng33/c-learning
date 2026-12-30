#include<stdio.h>
int main(void)
{
    int x,y;
    char ch;
    double f;
    scanf("%d %c %d",&x,&ch,&y);
    switch(ch)
    {
        case '+':
        f=x+y;
        printf("%g",f);
        break;
        case '-':
        f=x-y;
        printf("%g",f);
        break;
        case '*':
        f=x*y;
        printf("%g",f);
        break;
        case '/':
        if(y==0)
        printf("除数不能为0");
        else
        printf("%.2f",(double)x/y);
        break;
        default:
        printf("运算符错误");
    }
    return 0;
}
