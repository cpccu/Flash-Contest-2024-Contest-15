#include <stdio.h>
int main() {
int t,x,y,out;
scanf("%d",&t);
for(int i=0;i<t;i++){
    scanf("%d %d",&x,&y);
     out = y - x;
    printf("\n%d",out);
}
    return 0;
}