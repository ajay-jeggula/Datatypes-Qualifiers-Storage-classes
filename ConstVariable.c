#include<stdio.h>
int main()
{
    const int x=10;
    printf("x value=%d\n",x);
    int *ptr=&x;
    *ptr=20;
    printf("x value=%d\n",*ptr);
    printf("x value=%d\n",x);
    return 0;
}
