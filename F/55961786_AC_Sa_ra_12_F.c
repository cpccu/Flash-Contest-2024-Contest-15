#include<stdio.h>
int main()
{
    int X,T;
    scanf("%d",&T);

    while (T--)
    {
        scanf("%d",&X);

        if (X <= 10)
        {
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    






    return 0;
}