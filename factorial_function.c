#include <stdio.h>
int findFactorial(int num) {
    int fact = 1;
    for (int i = 1; i <= num; i++) {
        fact = fact * i;
    }
    return fact;
}

int main() {
    int n = 5;
    int r = 2;
    int ncr = findFactorial(n) / (findFactorial(r) * findFactorial(n - r));

    printf("%dC%d = %d\n", n, r, ncr);

    return 0;
}
