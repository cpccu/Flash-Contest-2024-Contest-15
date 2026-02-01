#include<stdio.h>
int main()
{
    int X,Y,T;
    scanf("%d",&T);

    while (T--)
    {
      scanf("%d %d",&X,&Y);
      int money_have_to_pay = X * Y;

    printf("%d\n",money_have_to_pay);
    }
    







    return 0;
}