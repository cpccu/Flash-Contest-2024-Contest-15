#include <stdio.h>

int main() {
    int T;  
    scanf("%d", &T);  
    
   
    while (T--) {
        int N, M;  
        scanf("%d %d", &N, &M);  
        
        
        int unableToGetTickets = (N > M) ? (N - M) : 0;
        
        
        printf("%d\n", unableToGetTickets);
    }
    
    return 0;
}