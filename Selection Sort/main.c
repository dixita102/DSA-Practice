#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[] = {54, 35, 12, 74, 34, 38, 89, 94, 10, 67};
    int min;
    int mindex;
    int i,j;
    int t;
    int N=10;

    for(i=0; i<N-1; i++)
    {
        min= a[i];
        mindex = i;

        for(j= i+1; j<N; j++)
        {
            if(a[j]<min)
            {
                min = a[j];
                mindex=j;
            }

        }
        t = a[i];
        a[i] = a[mindex];
        a[mindex] = t;
    }

    printf("The slection sorted array : \n");
    for(i=0; i<10; i++)
    {

        printf("%d", a[i]);
        printf("\n");
    }

    return 0;
}
