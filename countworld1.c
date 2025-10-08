#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Function to count words and find the longest word
int countWordsAndLongest(char str[], char longestWord[]) {
    int count = 0, i = 0, start = 0, maxLen = 0;
    int len = strlen(str);
    char currentWord[100];
    int wordIndex = 0;
    int inWord = 0;

    while (i <= len) {
        if (str[i] != ' ' && str[i] != '\t' && str[i] != '\n' && str[i] != '\0') {
            currentWord[wordIndex++] = str[i];
            inWord = 1;
        } else {
            if (inWord) {l̥
                currentWord[wordIndex] = '\0';  // Null-terminate
                count++;

                // Check if current word is the longest
                if (wordIndex > maxLen) {
                    maxLen = wordIndex;
                    strcpy(longestWord, currentWord);
                }

                // Reset for next word
                wordIndex = 0;
                inWord = 0;
            }
        }
        i++;
    }

    return count;
}

int main() {
    char str[200];
    char longest[100];

    printf("Enter a sentence: ");
    scanf(" %[^\n]", str);

    int wordCount = countWordsAndLongest(str, longest);

    printf("Number of words: %d\n", wordCount);
    printf("Longest word: %s\n", longest);

    return 0;
}
