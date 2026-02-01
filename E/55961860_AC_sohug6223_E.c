#include<stdio.h>
int main()
{
int T;
scanf("%d",&T);
for(int i =0; i<T;i++)
{
int X,Y;
scanf("%d %d", &X, &Y);
int invest = X-Y;
printf("%d\n",invest);
}
return 0;
}
