#include <stdio.h>
#include <stdlib.h>



int main()
{

    int a[20];
    int i;
    int s;  //to hold the number that you want to search
    int l=0;    //lowest index
    int r=11;  //highest index
    int m;
    int found = 0;  //flag to check if number is found

    printf("Enter 12 numbers : \n");
    for(i=0; i<12; i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Enter a number that you want to search : \n");
    scanf("%d",&s);

    while(l<=r)
    {
        m=(l+r)/2;

    if(a[m]==s)
    {
        printf("the number is found \n");
        break;

    }

    else if(a[m]>s)
    {
        r = m-1;
    }

    else if(a[m]<s)
    {

        l = m+1;
    }

    }
    if(found == 0)
    {
        printf("number is not found \n");
    }


    return 0;
}
