#include<stdio.h>
void isWan(int n)
{
    int i,sum=0;
    for(i=1;i<n;i++)
    {
        if(n%i==0)
        sum+=i;
    }
    if(sum==n)
    {
        printf("%d是命中注定:",n);
        for(i=1;i<n;i++)
        if(n%i==0)
        printf("%d+",i);
        printf("\b \n");
    }
}
int main(void)
{
    int n,i;
    printf("你愁啥:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    isWan(i);
    return 0;
}