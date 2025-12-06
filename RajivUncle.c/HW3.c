#include <stdio.h>
#include <ctype.h> // For toupper() and tolower()

void autoConvertToTitleCase(char *str) {
    int newWord = 1; // Flag to indicate the start of a new word

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            newWord = 1; // Set flag when a space is encountered
        } else if (newWord) {
            str[i] = toupper(str[i]); // Convert the first letter of the word to uppercase
            newWord = 0; // Reset the flag
        } else {
            str[i] = tolower(str[i]); // Convert the rest of the letters to lowercase
        }
    }
}

int main() {
    char str[100];

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin); // Read input including spaces
    str[strcspn(str, "\n")] = '\0'; // Remove newline character

    autoConvertToTitleCase(str);

    printf("Converted sentence: %s\n", str);

    return 0;
}