#include<stdio.h>
struct Student
{
    char id[11];
    char name[20];
    float a1,a2,a3;
};
int main(void)
{
    int Modify(struct Student *a, int n, float newscore);
    struct Student a={"2024112001","chenxuyuan",95.5,78.0,90.5};
    struct Student *pa=&a;
    printf("展示成分!!!\n");
    printf("%s %s %.2f %.2f %.2f\n",a.id,a.name,a.a1,a.a2,a.a3);
    int n,r;
    float newscore;
    printf("让我看看怎么个事儿?\n");
    scanf("%d %f",&n,&newscore);
    r=Modify(pa,n,newscore);
    if(r==1)
    printf("米哈游nb!\n%s %s %.2f %.2f %.2f",a.id,a.name,a.a1,a.a2,a.a3);
    else
    printf("库洛nb!");
    return 0;
}
int Modify(struct Student *a, int n, float newscore)
{
    if(newscore>100||newscore<0)
    return 0;
    switch(n)
    {
        case 1:a->a1=newscore;break;
        case 2:a->a2=newscore;break;
        case 3:a->a3=newscore;break;
    }
    return 1;
}