#include<stdio.h>
int add(int a,int b)
{
    return a+b;
}
int main()
{
    int a,b;
    printf("Enter a and b values: ");
    scanf("%d %d",&a,&b);
    int result=add(a,b);
    printf("Addition of two number=%d\n",result);
    return 0;
}
