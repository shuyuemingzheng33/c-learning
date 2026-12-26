#include <stdio.h>

int main(void)
{
    int n, i, j, t;
    int a[100];

    printf("请输入 n：");
    scanf("%d", &n);
    printf("请输入 %d 个整数：", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for(i=0;i<n-1;i++)
    for(j=0;j<n-1-i;j++)
    if(a[j]>a[j+1])
    {
        t=a[j];
        a[j]=a[j+1];
        a[j+1]=t;
    }
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
