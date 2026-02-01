#include <stdio.h>

int main() {
    int total, attempted;
    
  
    scanf("%d %d", &total, &attempted);
    
 
    int unAttempted = total - attempted;
    
  
    printf("%d\n", unAttempted);
    
    return 0;
}