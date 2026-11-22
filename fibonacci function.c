#include <stdio.h>
void printFibonacci(int n) {
    int t1 = 0, t2 = 1, nextTerm;

    printf("First %d Fibonacci numbers: ", n);

    for (int i = 1; i <= n; ++i) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    printf("\n");
}

int main() {
    printf("--- Test Case 1 ---\n");
    printFibonacci(5);

    printf("\n--- Test Case 2 ---\n");
    printFibonacci(10);

    printf("\n--- Test Case 3 ---\n");
    printFibonacci(15);

    return 0;
}
