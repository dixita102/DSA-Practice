#include <stdio.h>
#include <stdlib.h>

void ravi()
{
    printf("Hello ravi!\n");
    printf("How are you ravi ?\n");
}


void linear_search(int x[],int num,int r)
{
    int i;
    for(i=0; i<r; i++)
    {
        if(num == x[i])
        {
            printf("Number is found at position %d", i+1);
            break;
        }
    }
    if(i == r)
    {
        printf("Number is not found");
    }
}



int main()
{
    //ravi();

    int x[10],i,num,r;

    printf("Enter  a range : ");
    scanf("%d",&r);

    printf("Enter %d numbers : \n",r);

    /*
    scanf("%d",&x[0]);
    scanf("%d",&x[1]);
    scanf("%d",&x[2]);
    scanf("%d",&x[3]);
    scanf("%d",&x[4]);
    */

    for(i=0; i<r; i++)
    {
        scanf("%d",&x[i]);
    }

    /*
    for(i=0; i<5; i++)
    {

        printf("%d\n",x[i]);

    */

    printf("Enter a number that you want to search : \n");
    scanf("%d",&num);

    linear_search(x,num,r);

    return 0;
}
