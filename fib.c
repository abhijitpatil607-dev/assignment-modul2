#include <stdio.h>
#include <time.h>

// Recursive function to return the nth Fibonacci number
int fib_recursive(int n) {
    if (n <= 1)
        return n;
    return fib_recursive(n - 1) + fib_recursive(n - 2);
}

// Iterative function to return the nth Fibonacci number
int fib_iterative(int n) {
    if (n <= 1)
        return n;
    int a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

// Function to print Fibonacci sequence up to N terms using recursion
void print_fib_sequence(int n) {
    printf("Fibonacci sequence (recursive) up to %d terms:\n", n);
    for (int i = 0; i < n; i++) {
        printf("%d ", fib_recursive(i));
    }
    printf("\n");
}

int main() {
    int n;

    printf("Enter the number of terms (N): ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    // Generate Fibonacci sequence
    print_fib_sequence(n);

    // Calculate Nth Fibonacci number using recursion
    clock_t start_rec = clock();
    int result_rec = fib_recursive(n);
    clock_t end_rec = clock();
    double time_rec = (double)(end_rec - start_rec) / CLOCKS_PER_SEC;

    // Calculate Nth Fibonacci number using iteration
    clock_t start_itr = clock();
    int result_itr = fib_iterative(n);
    clock_t end_itr = clock();
    double time_itr = (double)(end_itr - start_itr) / CLOCKS_PER_SEC;

    // Display results
    printf("\nNth Fibonacci number (recursive): %d\n", result_rec);
    printf("Time taken (recursive): %.6f seconds\n", time_rec);

    printf("\nNth Fibonacci number (iterative): %d\n", result_itr);
    printf("Time taken (iterative): %.6f seconds\n", time_itr);

    // Efficiency comparison
    if (time_rec > time_itr)
        printf("\nIterative method is faster.\n");
    else
        printf("\nRecursive method is faster (unexpected for large N).\n");

    return 0;
}
