#include<stdio.h>//头文件
#include<time.h>//与随机数有关的头文件
#include<stdlib.h>//与随机数有关的头文件
#define N 20//宏定义
int main(void)//主函数
{
    void fun(int *a,int n,int *max,int *min);//自定义函数声明
    int a[N],max,min,i,x;//定义整型变量和数组
    int *pa=a,*pM=&max,*pm=&min;
    srand(time(NULL));//随机数初始化
    for(i=0;i<N;i++)//循环生成随机数
    {
        x=rand()%1001-500;
        *(pa+i)=x;//指针代数组
    }
    printf("生成的20个随机数为(每行输出10个数):\n");
    for(i=0;i<N;i++)//循环输出
    {
        printf(" %4d",*(pa+i));
        if((i+1)%10==0)
        printf("\n");
    }
    fun(pa,N,pM,pm);//调用函数
    printf("数组最大值为:%d,最小值为:%d",max,min);
    return 0;//结束进程
}
void fun(int *a,int n,int *max,int *min)//自定义函数，求最大最小值
{
    int i;
    *max=*(a+0);//指针赋值
    *min=*(a+0);
    for(i=0;i<n;i++)//循环比较
    {
        if(*(a+i)>*max)
        *max=*(a+i);
        if(*(a+i)<*min)
        *min=*(a+i);
    }
}
