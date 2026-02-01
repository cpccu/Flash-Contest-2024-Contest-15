#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);
    for (int i = 0; i < T; i++) {
        int X, Y;
        scanf("%d %d", &X, &Y);
        int Taka_lagbe = X * Y;
        printf("%d\n", Taka_lagbe);
    }
    return 0;
}

