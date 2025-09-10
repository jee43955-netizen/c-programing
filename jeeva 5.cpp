#include <stdio.h>
int main() {
    int dividend, divisor, remainder; 
    printf("Enter the dividend: ");
    scanf("%d", &dividend);
    printf("Enter the divisor: ");
    scanf("%d", &divisor); 
    if (divisor == 0) {
        printf("Error: Divisor cannot be zero.\n");
    } else {
        remainder = dividend % divisor;
        printf("The remainder when %d is divided by %d is: %d\n", dividend, divisor, remainder);
    }

    return 0; // Indicate successful program execution
}