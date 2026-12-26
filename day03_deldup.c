#include<stdio.h>
#define N 10
int main(void)
{
    int deleta(int a[],int n);
    int i,a[N],n;
    printf("请输入数据(10个):");
    for(i=0;i<N;i++)
    scanf("%d",&a[i]);
    n=deleta(a,N);
    printf("删除重复数据后的数组:");
    for(i=0;i<n;i++)
    printf("%d ",a[i]);
    return 0;
}
int deleta(int a[],int n)
{
    int i,j,k,len=n;
    for(i=0;i<len-1;i++)
    for(j=i+1;j<len;j++)
    {
        if(a[i]==a[j])
        {
            if(j!=len-1)
            {
                for(k=j;k<len-1;k++)
                {
                    a[k]=a[k+1];
                }
            }
            len--;
            j--;
        }
    }
    return len;
}
/*
int deleta(int a[],int n)
{
    int i,j,len=0;
    for(i=0;i<n;i++)
    {
        for(j=0;j<len;j++)
        {
            if(a[i]==a[j])
                break;
        }
        if(j==len)
        {
            a[len]=a[i];
            len++;
        }
    }
    return len;
}
*/
//这个是函数的另一种形式，但是理解起来好复杂qwq