#include<stdio.h>
#include<string.h>
union student
{
    int id;
    char name[20];
    float marks;
};
int main()
{
    union student s1;
    s1.id=10;
    printf("Id=%d\n",s1.id);
    strcpy(s1.name,"ajay");
    printf("String=%s\n",s1.name);
    s1.marks=75;
    printf("Marks=%.2f\n",s1.marks);
    return 0;
}
