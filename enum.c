//Enum define set of Names Integer constants
#include<stdio.h>
enum Days
{
    monday,
    tuesady,
    wednesday,
    thursday,
    friday,
};
int main()
{
    enum Days today=thursday;
    printf("Day value=%d\n",today);
    return 0;
}
