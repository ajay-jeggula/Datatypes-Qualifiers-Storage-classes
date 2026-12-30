#include<stdio.h>
int main()
{
    int x=10;
    int y=20;
    const int *ptr=&x;
    printf("x value=%d\n",x);
    *ptr=30;//not allowed
    ptr=&y;//Allowed
    printf("y value=%d\n",y);
    return 0;
}
