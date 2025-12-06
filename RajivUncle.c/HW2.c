#include <stdio.h>

int countSpaces(const char *str) {
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            count++; // Increment count for each space
        }
    }

    return count;
}

int main() {
    char str[100];

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin); // Read input including spaces

    int spaceCount = countSpaces(str);

    printf("Number of spaces: %d\n", spaceCount);

    return 0;
}