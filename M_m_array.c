#include <stdio.h>

#define SIZE 10

int main() {
    int arr[SIZE];
    int i, max, min, temp;

    // Input: Accept 10 integers
    printf("Enter %d integers:\n", SIZE);
    for (i = 0; i < SIZE; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Initialize max and min
    max = min = arr[0];

    // Find max and min
    for (i = 1; i < SIZE; i++) {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
    }

    // Output max and min
    printf("\nMaximum value: %d\n", max);
    printf("Minimum value: %d\n", min);

    // --- Challenge: Sort array in ascending order using Bubble Sort ---
    for (i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Output sorted array
    printf("\nArray in ascending order:\n");
    for (i = 0; i < SIZE; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
