#include <stdio.h>

int main() {
    int T,N,M,nab;
    scanf("%d",&T);
    for (int i = 0;i<T; i++) {
        scanf("%d %d",&N,&M);
        nab= N-M;
        if (nab<0) {
            nab=0;
        }
        printf("%d\n",nab);
    }
    return 0;
}
