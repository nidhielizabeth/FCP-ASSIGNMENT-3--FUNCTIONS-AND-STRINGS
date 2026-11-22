#include <stdio.h>
void checkArmstrong(int number) {
    int originalNumber = number;
    int sum = 0;
    int remainder;
    while (number > 0) {
        remainder = number % 10;
        sum = sum + (remainder * remainder * remainder);
        number = number / 10;
    }
    if (originalNumber == sum) {
        printf("%d is an Armstrong number.\n", originalNumber);
    } else {
        printf("%d is not an Armstrong number.\n", originalNumber);
    }
}

int main() {
    int num;

    printf("Enter a 3-digit integer: ");
    scanf("%d", &num);
    checkArmstrong(num);

    return 0;
}
