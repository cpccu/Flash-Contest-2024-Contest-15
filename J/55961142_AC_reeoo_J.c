#include <stdio.h>

int main() {
    int T,X,N;
    scanf("%d", &T);
    for (int i=0;i<T;i++) {
        scanf("%d %d", &X, &N);
        int pcase = X/10;
        int scr = N*pcase;
        printf("%d\n",scr);
    }
    return 0;
}
