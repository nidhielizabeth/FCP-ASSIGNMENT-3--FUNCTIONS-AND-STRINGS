#include <stdio.h>

int main() {
    char str[100], target;
    int found = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter a character to search: ");
    scanf(" %c", &target);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == target) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("'%c' is present in the string.\n", target);
    } else {
        printf("'%c' is NOT present in the string.\n", target);
    }

    return 0;
}
