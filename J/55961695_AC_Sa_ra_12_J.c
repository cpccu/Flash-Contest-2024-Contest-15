#include<stdio.h>
int main()
{
    int X,N,T;
    scanf("%d",&T);

    while (T--)
    {
        scanf("%d %d",&X,&N);
        int result = X / 10;
        result = result * N;
        printf("%d\n",result);
    }
    

    return 0;
}