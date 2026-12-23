#include <stdio.h>
long long factorial(int n) { return n <= 1 ? 1 : n * factorial(n - 1); }
long long fibonacci(int n) { return n <= 1 ? n : fibonacci(n-1) + fibonacci(n-2); }
int sumDigits(int n) { return n < 10 ? n : n % 10 + sumDigits(n / 10); }
void countdown(int n) {
    if (n <= 0) { puts("Liftoff!"); return; }
    printf("%d\n", n);
    countdown(n - 1);
}
int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) return 1;
    printf("Factorial: %lld\nFibonacci: %lld\nDigits: %d\n", factorial(n), fibonacci(n), sumDigits(n));
    countdown(n);
    return 0;
}
