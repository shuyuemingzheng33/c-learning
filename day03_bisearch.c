#include<stdio.h>
#define N 10
int main(void)
{
    void sortsearch(int *pa,int n,int *ps,int x);
    int i,a[N],x,sum;
    int *pa=a,*ps=&sum;
    printf("请:");
    for(i=0;i<N;i++)
    scanf("%d",pa+i);
    printf("我要");
    scanf("%d",&x);
    sortsearch(pa,N,ps,x);
    return 0;
}
void sortsearch(int *pa,int n,int *ps,int x)
{
    int i,j,t;
    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        if(*(pa+i)<*(pa+j))
        {
            t=*(pa+i);
            *(pa+i)=*(pa+j);
            *(pa+j)=t;
        }
    }
    printf("你这瓜保熟吗？\n我会卖你生瓜蛋子？\n");
    for(i=0;i<n;i++)
    printf("%d ",*(pa+i));
    *ps=0;
    int low=0,high=n-1,mid;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(*(pa+mid)==x)
        {
            *ps=1;
            break;
        }
        else if(*(pa+mid)>x)
        low=mid+1;
        else
        high=mid-1;
    }
    if((*ps)!=0)
    printf("\n%d有的,兄弟有的",x);
    else
    printf("\n你找茬是吧？");
}