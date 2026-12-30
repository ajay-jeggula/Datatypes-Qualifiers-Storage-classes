#include<stdio.h>
void display()
{
    auto int x=0;//for Auto local variable lifetime is Block and scope is Block scope
    x++;
    printf("value of x=%d\n",x);
}
int main()
{
    display();
    display();
    display();
    return 0;
}
