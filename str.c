#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Function to check if a string is a palindrome
int isStringPalindrome(char str[]) {
    int start = 0;
    int end = strlen(str) - 1;

    while (start < end) {
        // Optional: Skip non-alphanumeric characters and convert to lowercase
        while (start < end && !isalnum(str[start])) start++;
        while (start < end && !isalnum(str[end])) end--;

        if (tolower(str[start]) != tolower(str[end])) {
            return 0; // Not a palindrome
        }

        start++;
        end--;
    }
    return 1; // It's a palindrome
}

int main() {
    char input[100];

    printf("Enter a string: ");
    scanf(" %[^\n]", input);  // Read string with spaces

    if (isStringPalindrome(input)) {
        printf("\"%s\" is a palindrome string.\n", input);
    } else {
        printf("\"%s\" is not a palindrome string.\n", input);
    }

    return 0;
}
