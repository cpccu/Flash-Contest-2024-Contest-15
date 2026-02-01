#include <stdio.h>

int main() {
    int T,X,Y,W;
    scanf("%d", &T);
    for (int i = 0; i < T; i++) {
        scanf("%d %d", &X, &Y);
        W = Y - X;
        printf("%d\n",W);
    }
    return 0;
}
