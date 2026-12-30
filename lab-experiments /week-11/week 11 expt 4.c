#include <stdio.h>

int main() {
    char str[100];
    char *ptr;
    int upper = 0, lower = 0, num = 0, special = 0;

    printf("Please enter the string:\n");
    fgets(str, sizeof(str), stdin);

    
    ptr = str;

    
    while (*ptr != '\0') {
        
        if (*ptr == '\n') {
            ptr++;
            continue;
        }

        if (*ptr >= 'A' && *ptr <= 'Z') {
            upper++;
        } 
        else if (*ptr >= 'a' && *ptr <= 'z') {
            lower++;
        } 
        else if (*ptr >= '0' && *ptr <= '9') {
            num++;
        } 
        else {
            special++;
        }

        
        ptr++;
    }

    printf("Uppercase letters: %d\n", upper);
    printf("Lowercase letters: %d\n", lower);
    printf("Digits: %d\n", num);
    printf("Other (special) characters: %d\n", special);

    return 0;
}

