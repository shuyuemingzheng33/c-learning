#include<stdio.h>
int main(void)
{
    int i,count=0,sum=0;
    int x,t;
    scanf("%d",&x);
    t=x;
    while(t%10!=0)
    {
        t/=10;
        count++;
    }
    t=x;
    while(t%10!=0)
    {
        sum=sum+t%10;
        t=t/10;
    }
    printf("位数:%d\n",count);
    printf("各位数字之和为:%d",sum);
    return 0;
}