#include <stdio.h>

int main() {
    char s[100];
    int i = 0, valid = 1, digit_found = 0;

    printf("Enter a string: ");
    scanf("%s", s);

    // Step 1: Check optional sign
    if (s[0] == '+' || s[0] == '-') {
        i = 1;   // skip sign
    }

    // Step 2: Check remaining characters must be digits
    while (s[i] != '\0') {
        if (s[i] >= '0' && s[i] <= '9') {
            digit_found = 1;   // at least one digit
        } else {
            valid = 0;
            break;
        }
        i++;
    }

    // Step 3: Must contain at least one digit
    if (!digit_found) {
        valid = 0;
    }

    // Output result
    if (valid)
        printf("Valid Integer Constant\n");
    else
        printf("Invalid Integer Constant\n");

    return 0;
}
