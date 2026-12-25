#include <stdio.h>

int main(void)
{
    int n,i;
    int sum = 0;
    printf("请输入 n: ");
    scanf("%d", &n);
    for(i=0;i<=n;i++)
    sum+=i;
    printf("1 到 %d 的和是 %d\n", n, sum);
    return 0;
}
