#include <stdio.h>
int findMax(int a[], int n)
{
    int i,max;
    max=a[0];
    for(i=0;i<n;i++)
    if(a[i]>max)
    max=a[i];
return max;
}

double findAvg(int a[], int n)
{
    int i,sum=0;
    for(i=0;i<n;i++)
    sum+=a[i];
    return (double)sum/n;
}

int main(void)
{
    int a[10];
    int i;
    printf("请输入 10 个整数：");
    for (i = 0; i < 10; i++)
        scanf("%d", &a[i]);
    int max;
    double average;
    max=findMax(a,10);
    average=findAvg(a,10);
    printf("最大值:%d\n平均值:%.2f\n",max,average);
    return 0;
}
