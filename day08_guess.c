#include<stdio.h>
#define N 18
int main(void)
{
    int x;
    printf("你喜欢多大的:");
    do
    {
        scanf("%d",&x);
        if(x>N)
        printf("太老了!\n");
        else if(x<N)
        printf("给我电!!!\n");
        else
        {
            printf("美味!\n");
            return 0;
        }
    }while(1);
}