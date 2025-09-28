#include <stdio.h>

int main() {
    int i, j, sum;
    
    // Print 4 lines of the pattern
    for(i = 1; i <= 4; i++) {
        sum = 0;
        
        // Print consecutive numbers and calculate sum
        for(j = 1; j <= i; j++) {
            printf("%d", j);
            sum += j;
        }
        
        // Print the sum at the end
        printf("%d\n", sum);
    }
    
    return 0;
}