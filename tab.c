#include <stdio.h>

int main() {
    int number, start, end;

    // Get number from user
    printf("Enter a number to print its multiplication table: ");
    scanf("%d", &number);

    // Get custom range for the table
    printf("Enter the starting value of the range: ");
    scanf("%d", &start);

    printf("Enter the ending value of the range: ");
    scanf("%d", &end);

    // Validate range
    if (start > end) {
        printf("Invalid range! Start should be less than or equal to end.\n");
        return 1;  // Exit with error
    }

    // Print multiplication table
    printf("\nMultiplication table of %d from %d to %d:\n", number, start, end);
    for (int i = start; i <= end; i++) {
        printf("%d x %d = %d\n", number, i, number * i);
    }

    return 0;
}
