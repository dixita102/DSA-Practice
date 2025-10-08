#include <stdio.h>
#include <stdlib.h>


int main()
{
    int num[] = {64 ,47, 46,857, 364, 67, 485, 87, 88, 98};
    int i,j,t,N=10;

    for (i=0; i<N-1; i++)
    {
        for(j=0; j<N-1-i; j++ )
    {
       if(num[j]>num[j+1])
        {
            t = num[j];
            num[j] = num[j+1];
            num[j+1] = t;
        }


    }
    }

    printf("After sorting array :\n");
    for (i=0; i<N; i++)
    {

        printf("%d \n" ,num[i] );
    }
    printf("\n");

    return 0;
}
