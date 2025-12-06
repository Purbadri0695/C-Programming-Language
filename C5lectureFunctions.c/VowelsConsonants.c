#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Usage: %s \"Your text here\"\n", argv[0]);
        return 1;
    }

    char *text = argv[1];
    int vowels = 0, consonants = 0;
    int i;
    char ch = text[i];  
    for (int i = 0; text[i] != '\0'; i++) {
        

        // Check if the character is a vowel (case-sensitive)
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowels++;
        }
        // Check if the character is an alphabet but not a vowel (case-sensitive)
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            consonants++;
        }
    }

    printf("Number of vowels: %d\n", vowels);
    printf("Number of consonants: %d\n", consonants);

    return 0;
}