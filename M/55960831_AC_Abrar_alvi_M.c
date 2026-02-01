#include <stdio.h>
int main() {
int t,n,x,out;
scanf("%d",&t);
for(int i=0;i<t;i++){
    scanf("%d %d",&n,&x);
     out = n - x;
    printf("\n%d",out);
}
    return 0;
}