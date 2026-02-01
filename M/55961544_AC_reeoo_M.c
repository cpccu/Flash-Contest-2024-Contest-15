#include <stdio.h>

int main() {
    int T,N,X,r;
    scanf("%d", &T);
    for (int i = 0; i < T; i++) {
        scanf("%d %d", &N, &X);
        int r= N-X;
        printf("%d\n",r);
    }
    return 0;
}
