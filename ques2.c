#include <stdio.h>

int main() {
    int number;

    
    printf("Enter an integer: ");
    scanf("%d", &number);

    
    if (number % 2 == 0)
        printf("The number is even.\n");
    else
        printf("The number is odd.\n");

    // Check positive, negative, or zero using relational operators
    if (number > 0)
        printf("The number is positive.\n");
    else if (number < 0)
        printf("The number is negative.\n");
    else
        printf("The number is zero.\n");

    // Check multiple of both 3 and 5 using logical AND (&&) and modulus
    if (number % 3 == 0 && number % 5 == 0)
        printf("The number is a multiple of both 3 and 5.\n");
    else
        printf("The number is not a multiple of both 3 and 5.\n");

    return 0;
}
