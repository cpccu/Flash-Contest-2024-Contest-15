#include <stdio.h>

int main() {
    int T; 
    scanf("%d", &T); 

    while (T--) {
        int X, Y; 
        scanf("%d %d", &X, &Y); 
        int hoursWorked = Y - X;
        
        
        printf("%d\n", hoursWorked);
    }
    
    return 0;
}