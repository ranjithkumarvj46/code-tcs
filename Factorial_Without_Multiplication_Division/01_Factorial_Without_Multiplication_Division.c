/* 1. Factorial without Multiplication & Division */
#include <stdio.h>

int main() {
    int n;
    
    // Read the single integer input
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    
    // Factorial of 0 or 1 is 1
    if (n == 0 || n == 1) {
        printf("1\n");
        return 0;
    }
    
    // Using long long to prevent integer overflow for larger N values
    long long result = n;
    
    // Outer loop mimics the factorial sequence (N-1 down to 1)
    for (int i = n - 1; i >= 1; i--) {
        long long sum = 0;
        
        // Inner loop performs repeated addition: adds 'result' exactly 'i' times
        // This effectively computes: sum = result * i
        for (int j = 0; j < i; j++) {
            sum += result;
        }
        
        // Update the running factorial total
        result = sum;
    }
    
    // Print only the final result as required by the output format
    printf("%lld\n", result);
    
    return 0;
}
