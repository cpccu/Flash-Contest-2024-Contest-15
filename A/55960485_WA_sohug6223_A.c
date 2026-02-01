#include<stdio.h>
int main()
{
    int X;
    printf("Enter the value between 1 to 20");
    scanf("%d",& X);
    if(X<1 || X>20)
        printf("Invalid input");
    else if(X>=12)
        printf("Yes");
         else
        printf("No");
    return 0;
}
