#include <stdio.h>
#include <stdlib.h>

/*
int main()
{
    int *p,*q;
    p = (int*)malloc(sizeof(int));
    *p=34;

   printf("%d",*p);


    q = (int*)calloc(6,sizeof(int));
    *q = 45;
    *(q+1) = 55;
    *(q+2) = 65;
    *(q+3) = 98;
    *(q+4) = 100;
    *(q+5) = 897;

    printf("%d %d",*q, *(q+5));

    q = (int *)reallocate(q, 9);

    return 0;
}
*/

int main()
{

    int n;
    int *p;
    printf("Enter how many memory you want to create :");
    scanf("%d",&n);
    p = (int *)calloc(n,sizeof(int));

}
