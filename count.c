#include <stdio.h>
#include <ctype.h> // for isalpha, isdigit, tolower

// Function to check if a character is a vowel
int isVowel(char ch) {
    ch = tolower(ch);
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}

// Function to count all character types
void countCharacters(char str[], int *vowels, int *consonants, int *digits, int *specials) {
    *vowels = *consonants = *digits = *specials = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];

        if (isalpha(ch)) {
            if (isVowel(ch))
                (*vowels)++;
            else
                (*consonants)++;
        } else if (isdigit(ch)) {
            (*digits)++;
        } else if (ch != ' ') { // Exclude space from special characters
            (*specials)++;
        }
    }
}

int main() {
    char str[100];
    int vowels, consonants, digits, specials;

    printf("Enter a string: ");
    scanf(" %[^\n]", str); // Read full line including spaces

    countCharacters(str, &vowels, &consonants, &digits, &specials);

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Special Characters: %d\n", specials);

    return 0;
}
