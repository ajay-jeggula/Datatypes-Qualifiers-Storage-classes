#include<stdio.h>
#include<string.h>
struct student
{
    int id;
    char name[20];
    float marks;
};
int main()
{
    struct student s1;//structure variable
    //Assigning values
    s1.id=20;
    strcpy(s1.name,"dhoni");
    s1.marks=50;
    //print the members
    printf("%d\n",s1.id);
    printf("%s\n",s1.name);
    printf("%.2f\n",s1.marks);
    return 0;
}
