/*#include<stdio.h>
int main()
{
    int x=10;
    int y=10;
    int *const ptr=&x;
    *ptr=30;//Allowed
    ptr=&y;//Not allowed
    printf("x value=%d\n",x);
    return 0;
}
*/
//Constant pointer to Constant
#include<stdio.h>
int main()
{
    int x=10;
    int y=20;
    const int *const ptr=&x;
    *ptr=20;//Not allowed
    ptr=&y;//Not allowed
    printf("y value=%d\n",y);
    return 0;
}
