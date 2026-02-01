#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>



int main() {
    int t;
    scanf("%d",&t);
    while(t--){
        int x,y;
        scanf("%d %d",&x,&y);

        printf("%d\n",abs(x-y));
    }

    return 0;
}
