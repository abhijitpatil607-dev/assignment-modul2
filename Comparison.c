#include <stdio.h>

int main() {
    int num1, num2, num3;
    int largest, smallest;

    // Input from user
    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    // ---------- Using if-else to determine largest ----------
    if (num1 >= num2 && num1 >= num3)
        largest = 1;  // num1 is largest
    else if (num2 >= num1 && num2 >= num3)
        largest = 2;  // num2 is largest
    else
        largest = 3;  // num3 is largest

    // ---------- Using if-else to determine smallest ----------
    if (num1 <= num2 && num1 <= num3)
        smallest = 1;  // num1 is smallest
    else if (num2 <= num1 && num2 <= num3)
        smallest = 2;  // num2 is smallest
    else
        smallest = 3;  // num3 is smallest

    // ---------- Use switch to display largest ----------
    printf("\n== Result using switch ==\n");
    switch (largest) {
        case 1:
            printf("Largest: %d\n", num1);
            break;
        case 2:
            printf("Largest: %d\n", num2);
            break;
        case 3:
            printf("Largest: %d\n", num3);
            break;
    }

    // ---------- Use switch to display smallest ----------
    switch (smallest) {
        case 1:
            printf("Smallest: %d\n", num1);
            break;
        case 2:
            printf("Smallest: %d\n", num2);
            break;
        case 3:
            printf("Smallest: %d\n", num3);
            break;
    }

    return 0;
}
