#include <stdio.h>

int main() {
    int N, i;
    float sum = 0, average;

    // Ask user for the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &N);

    // Declare an array of size N
    float numbers[N];

    // Input N numbers from the user
    printf("Enter %d numbers:\n", N);
    for (i = 0; i < N; i++) {
        printf("Number %d: ", i + 1);
        scanf("%f", &numbers[i]);
        sum += numbers[i];  // Add to sum as you go
    }

    // Calculate average
    average = sum / N;

    // Display the sum and average
    printf("\nSum of all elements = %.2f\n", sum);
    printf("Average of the elements = %.2f\n", average);

    return 0;
}
