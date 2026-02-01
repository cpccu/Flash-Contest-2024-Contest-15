#include<stdio.h>
int main()
{
    int X,Y,T;
    scanf("%d",&T);

    while (T--)
    {
        scanf("%d %d",&X,&Y);

        int need_to_invest = X - Y;

        printf("%d\n",need_to_invest);

        
    }
    

    return 0;
}