#include <stdio.h>
#include <ctype.h> // For toupper() and tolower()

void toggleCase(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (isupper(str[i])) {
            str[i] = tolower(str[i]); // Convert uppercase to lowercase
        } else if (islower(str[i])) {
            str[i] = toupper(str[i]); // Convert lowercase to uppercase
        }
    }
}

int main() {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Read input with spaces
    str[strcspn(str, "\n")] = '\0'; // Remove newline character

    toggleCase(str);

    printf("Toggled case string: %s\n", str);

    return 0;
}