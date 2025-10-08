#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[]= {45, 9, 6, 86, 17, 3};
    int N = 6;
    int t;  //temporary memory
    int i,j;

    for(i=1; i<6; i++)
    {
        t = a[i];
        j = i-1;

        while(j >= 0 && a[j] > t)   // Shift elements to the right until correct position for t is found
        {

            a[j+1] = a[j];
            j--;

        }

        a[j+1] = t; //9 is added to 0th index
    }

    printf("the sorted array is following : \n");
    for(i=0; i<6; i++)
    {
         printf("%d", a[i]);
         printf("\n");
    }
    return 0;
}
