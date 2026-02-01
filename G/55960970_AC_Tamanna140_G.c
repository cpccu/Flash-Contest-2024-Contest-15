#include <stdio.h>

int main() {
    int T;
    
   
    scanf("%d", &T);
   
    for (int i = 0; i < T; i++) {
        int X, Y;
        
    
        scanf("%d %d", &X, &Y);
        
      
        int total_cost = X * Y;
        
        
        printf("%d\n", total_cost);
    }
    
    return 0;
}