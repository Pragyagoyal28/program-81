#include <stdio.h>

int main() {
    char str[100], rev[100];
    int i, j, length = 0;

    printf("Enter a string: ");
    scanf("%[^\n]", str);  // read string including spaces

    // Find length manually
    for (i = 0; str[i] != '\0'; i++) {
        length++;
    }

    // Reverse string
    for (i = length - 1, j = 0; i >= 0; i--, j++) {
        rev[j] = str[i];
    }
    rev[j] = '\0';  // null terminator

    printf("Reversed string: %s\n", rev);

    return 0;
}
