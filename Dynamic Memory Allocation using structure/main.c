#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct student
{
    int roll;
    char name[10];
    float percentage;

};


int main()
{
    int *x;
    x = (int *)malloc(sizeof(int));
    *x = 34;
    printf("%d\n", *x); //data stored
    printf("%d", x);    //memory address


    struct student *y;
    y = (struct student*)malloc(sizeof(struct student)); //dynamic memory allocation block
    y->roll = 1;
    strcpy (y->name , "Dixita");
    y->percentage = 98.45;
    printf("%d\n",y->roll);
    printf("%s\n",y->name);
    printf("%f\n",y->percentage);



    struct student z;   //static memory allocation block
    z.roll = 2;
    strcpy(z.name , "Abhishek");
    z.percentage = 99.76;
    printf("%d\n",z.roll);
    printf("%s\n",z.name);
    printf("%f\n",z.percentage);





    return 0;
}
