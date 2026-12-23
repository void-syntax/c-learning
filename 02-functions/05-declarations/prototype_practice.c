#include <stdio.h>
int isEven(int n);
int factorial(int n);
int main(void) {
    printf("Even: %d\nFactorial: %d\n", isEven(6), factorial(5));
    return 0;
}
int isEven(int n) { return n % 2 == 0; }
int factorial(int n) {
    int result = 1;
    for (int i = 2; i <= n; ++i) result *= i;
    return result;
}
