#include<stdio.h>
#define N 10
int isPrime(int x);
void Check(int a[],int n);
void swap(int *pa,int *pb);
int main(void)
{
    int a[N];
    int *pa=a;
    int i;
    printf("嗨嗨嗨:");
    for(i=0;i<N;i++)
    scanf("%d",pa+i);
    Check(pa,N);
    printf("装逼我让你飞起来:");
    for(i=0;i<N;i++)
    printf("%d ",*(pa+i));
    return 0;
}
int isPrime(int x)
{
    if(x==1)
    return 0;
    int i;
    for(i=2;i*i<=x;i++)
    if(x%i==0)
    return 0;
    return 1;
}
void swap(int *pa,int *pb)
{
    int t;
    t=*pa;
    *pa=*pb;
    *pb=t;
}
void Check(int *pa,int n)
{
    int left=0,right=n-1;
    while(left<right)
    {
        while(left<right&&!isPrime(*(pa+right)))
        right--;
        while(left<right&&!isPrime(*(pa+left)))
        left++;
        if(left<right)
        {
            swap(pa+right,pa+left);
            left++;
            right--;
        }
    }
}