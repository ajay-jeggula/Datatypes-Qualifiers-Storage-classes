#include<stdio.h>
extern int x;
void increment();
void display();
int main()
{
    printf("Extern global variable:\n");
    printf("Intial count=%d\n",x);
    increment();
    printf("After Increment function count=%d\n",x);
    display();
    return 0;
}
