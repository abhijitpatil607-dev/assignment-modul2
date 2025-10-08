#include <stdio.h>

int main() {
    int number, original, digit, sum = 0, reversed = 0;

    // Input from user
    printf("Enter an integer: ");
    scanf("%d", &number);

    original = number;  // Keep the original number for later display

    // Handle negative input
    if (number < 0) {
        number = -number;  // Work with positive equivalent
    }

    // While loop to process digits
    while (number != 0) {
        digit = number % 10;       // Extract last digit
        sum += digit;              // Add digit to sum
        reversed = reversed * 10 + digit;  // Build reversed number
        number /= 10;              // Remove last digit
    }

    // Display results
    printf("Sum of digits of %d is: %d\n", original, sum);
    if (original < 0)
        printf("Reversed number: -%d\n", reversed);  // Restore negative sign if needed
    else
        printf("Reversed number: %d\n", reversed);

    return 0;
}
