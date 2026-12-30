#include<stdio.h>
int main()
{
    int x=10;
    int *ptr=&x;
    printf("Address of x variable=%p\n",&x);
    printf("Value of x variable=%d\n",x);
    printf("Address of ptr varaible=%p\n",&ptr);
    printf("value of ptr varaible=%d\n",*ptr);
    return 0;
}
