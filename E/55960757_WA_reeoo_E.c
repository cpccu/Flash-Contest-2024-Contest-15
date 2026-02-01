#include <stdio.h>

int main() {
    int X,Y;
    scanf("%d %d", &X,&Y);
          if (X > Y) {
            int invst = X-Y;
            printf("%d\n", invst);
        } else {
            printf("0\n");
        }    
    return 0;
}
