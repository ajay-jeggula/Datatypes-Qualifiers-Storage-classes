#include<stdio.h>
void increment();
void display();
int main()
{
    printf("Static global variable: ");
    increment();
    increment();
    display();
    return 0;
}
