#include <stdio.h>
void exchange(int *x, int *y) {
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int num1, num2;

    printf("Enter value for X: ");
    scanf("%d", &num1);
    printf("Enter value for Y: ");
    scanf("%d", &num2);

    printf("\nBefore exchange: X = %d, Y = %d\n", num1, num2);
    exchange(&num1, &num2);

    printf("After exchange:  X = %d, Y = %d\n", num1, num2);

    return 0;
}
