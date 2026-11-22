#include <stdio.h>
void checkPalindrome(int number) {
    int originalNumber = number;
    int reversedNumber = 0;
    int remainder;
    while (number > 0) {
        remainder = number % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        number = number / 10;
    }
    if (originalNumber == reversedNumber) {
        printf("%d is a palindrome number.\n", originalNumber);
    } else {
        printf("%d is not a palindrome number.\n", originalNumber);
    }
}

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);
    checkPalindrome(num);

    return 0;
}
