
#include <stdio.h>
#include <string.h>

int main() {
    char str1[200], str2[100];

    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);       // Read the first string
    str1[strcspn(str1, "\n")] = '\0';       // Remove newline character

    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);       // Read the second string
    str2[strcspn(str2, "\n")] = '\0';       // Remove newline character

    strcat(str1, str2);                     // Concatenate str2 to str1

    printf("Concatenated String: %s\n", str1); // Display the resulting string

    return 0;
}

