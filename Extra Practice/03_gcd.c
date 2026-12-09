#include <stdio.h>
int gcd(int, int);
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;  // Remainder becomes the new divisor
        a = temp;   // Previous divisor becomes the new dividend
    }
    return a;
}

int main() {
    int num1 = 36, num2 = 60;
    printf("GCD of %d and %d is %d\n", num1, num2, gcd(num1, num2));
    return 0;
}
