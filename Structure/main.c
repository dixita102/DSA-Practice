#include <stdio.h>
#include <stdlib.h>

struct student
{
    int roll;
    char name[50];
    float percentage;
};

/*  //for improving security concern withouut using public keyword no one can accessit because it is private
class student
{
    public :
    int roll;
    char name[50];
    float percentage;
};
*/

int main()
{
    struct student s1;
    printf("ENTER YOUR ROLL : ");
    scanf("%d",&s1.roll);
    printf("ENTER YOUR NAME : ");
    scanf("%s",s1.name);   //character / array does not uses & ,It addresses directly
    printf("ENTER YOUR PERCENTAGE : ");
    scanf("%f", &s1.percentage);

    printf("Entered data is : %d, %s, %f", s1.roll, s1.name, s1.percentage);
    return 0;
}
